/*
 * XREFs of MiGetLargePageChain
 * Callers:
 *     MiGetLargePoolPages
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAddPageToHeatList
 *     MiFreeLargePageChain
 *     MiGetLargePageDemoteAsNeeded
 *     MiInsertPageChainHead
 *     MiIssuePageHeatList
 *     MiUpdatePageFileHighInPte
 */

char __fastcall MiGetLargePageChain(
        unsigned int a1,
        unsigned __int64 a2,
        unsigned __int8 a3,
        struct _KTHREAD *a4,
        __int64 *a5)
{
  unsigned __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // r15
  char result; // al
  unsigned int v13; // ebx
  unsigned __int64 i; // rsi
  __int64 LargePageDemoteAsNeeded; // rax
  __int64 v16; // rdi
  __int64 v17; // rax
  unsigned __int8 CurrentIrql; // cl
  __int64 v19; // rdx
  int v20; // edx
  unsigned int v21[4]; // [rsp+30h] [rbp-E8h] BYREF
  unsigned int v22[36]; // [rsp+40h] [rbp-D8h] BYREF

  v6 = a3;
  v7 = a1;
  memset_0(v22, 0, sizeof(v22));
  *(_OWORD *)a5 = 0LL;
  a5[2] = 0LL;
  v10 = *(_QWORD *)(56320 * v7 + qword_140E38090 + 13888);
  if ( v10 || (result = MiFlags, (MiFlags & 0x30) == 0) )
  {
    v11 = a2 >> 9;
    *(_OWORD *)v22 = 0LL;
    v22[0] = 129;
    result = 2;
    v13 = (v7 & 0x3F | 0x280) << 9;
    for ( i = 0LL; i < v11; ++i )
    {
      LargePageDemoteAsNeeded = MiGetLargePageDemoteAsNeeded(&MiSystemPartition, v13, (_BYTE)v6 == 2, 1u, 0LL, a4);
      v16 = LargePageDemoteAsNeeded;
      if ( LargePageDemoteAsNeeded )
      {
        v17 = *(_QWORD *)(LargePageDemoteAsNeeded + 16);
        if ( qword_140E2DB00 && (v17 & 0x10) == 0 )
        {
          HIDWORD(v17) &= HIDWORD(qword_140E2DB08);
        }
        if ( HIDWORD(v17) == -3 && (dword_140E36988 & 1) != 0 )
        {
          MiAddPageToHeatList(v22, (v16 + 0x220000000000LL) / 48, 1);
          if ( (_BYTE)v6 != 2 )
          {
            CurrentIrql = KeGetCurrentIrql();
            if ( CurrentIrql != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v20) = 2;
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v20);
            }
          }
          v21[0] = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(v21);
            }
            while ( *(__int64 *)(v16 + 24) < 0 );
          }
          *(_QWORD *)(v16 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v16 + 16), 0);
          _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (unsigned __int8)v6 < (unsigned __int8)(v19 + 2) )
          {
            if ( KiIrqlFlags != (_DWORD)v19 )
            {
              LOBYTE(v19) = v6;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
            }
            __writecr8(v6);
          }
        }
        result = MiInsertPageChainHead(a5, (__int64 *)v16);
      }
      else
      {
        if ( (v13 & 0x8000) != 0 || (result = BugCheckParameter3, BugCheckParameter3 > 0x110000) )
        {
          result = (unsigned __int8)MiFreeLargePageChain((__int64)a5, v6);
          break;
        }
        v13 |= 0x8000u;
        --i;
      }
    }
    if ( v22[1] )
    {
      return MiIssuePageHeatList((int *)v22, v10, v9);
    }
  }
  return result;
}

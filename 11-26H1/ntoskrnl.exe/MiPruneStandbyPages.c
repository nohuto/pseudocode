/*
 * XREFs of MiPruneStandbyPages
 * Callers:
 *     MiRebalanceZeroFreeLists
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiFreeZeroPagesNeeded
 *     MiGetPage
 *     MiInitializePageColorBase
 *     MiInsertPageInFreeOrZeroedList
 *     MiNodeFreeZeroPages
 *     MiPageToNode
 *     MiRemoveLowestPriorityStandbyPage
 *     MiSearchChannelTable
 *     MiSwapNumaStandbyPage
 */

__int64 __fastcall MiPruneStandbyPages(__int64 a1, unsigned int a2, unsigned __int8 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // r9
  __int64 v7; // r12
  unsigned int v8; // ebx
  int v9; // r13d
  __int64 v10; // r15
  __int64 result; // rax
  ULONG_PTR v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rax
  unsigned int v15; // ebp
  int v16; // edx
  __int64 v17; // rbx
  unsigned int Value; // r15d
  unsigned __int8 v19; // bl
  unsigned int v20; // ebp
  ULONG_PTR v21; // rax
  __int64 v22; // r15
  __int64 v23; // rbp
  unsigned __int64 v24; // rsi
  unsigned __int8 v25; // r14
  unsigned __int8 v26; // r12
  unsigned __int64 v27; // rsi
  unsigned int v28; // r13d
  ULONG_PTR Page; // rax
  ULONG_PTR v30; // r12
  int v31; // edx
  ULONG_PTR v32; // r15
  __int64 v33; // rbp
  unsigned __int8 CurrentIrql; // r14
  int v35; // [rsp+20h] [rbp-68h]
  int v36; // [rsp+20h] [rbp-68h]
  __int64 v37; // [rsp+28h] [rbp-60h]
  __int128 v38; // [rsp+30h] [rbp-58h] BYREF
  _KSCHEDULING_GROUP_POLICY v40; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int8 v41; // [rsp+A0h] [rbp+18h]
  __int64 v42; // [rsp+A8h] [rbp+20h]

  v42 = a4;
  v41 = a3;
  v4 = *(_QWORD *)(a1 + 16);
  v6 = a1;
  v38 = 0LL;
  v7 = 0LL;
  v8 = 1;
  v37 = 0LL;
  v35 = *(_DWORD *)(56320LL * a2 + v4 + 14096);
  while ( v8 < (unsigned __int16)KeNumberNodes )
  {
    v22 = *(unsigned int *)(qword_140E2DA50 + 4LL * (v8 + a2 * (unsigned __int16)KeNumberNodes));
    v23 = *(_QWORD *)(v6 + 16) + 56320 * v22;
    if ( *(_QWORD *)(v23 + 13888) || (MiFlags & 0x30) == 0 )
    {
      v24 = 0LL;
      v25 = 0;
      if ( byte_140E2DAD8 )
      {
        v26 = v41;
        do
        {
          v24 += MiNodeFreeZeroPages(v23, v26, 0x80000);
          ++v25;
        }
        while ( v25 < (unsigned __int8)byte_140E2DAD8 );
        v7 = v37;
        if ( v24 > 0x10000 )
        {
          MiInitializePageColorBase(0LL, 3, v22 + 1, (__int64)&v38);
          v27 = v24 - 0x10000;
          v28 = DWORD2(v38) & 0xFFFFFF00;
          while ( v27 )
          {
            Page = MiGetPage(
                     a1,
                     v28 | (unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)v38, 1u),
                     0x11000u);
            v30 = Page;
            if ( Page == -1LL )
            {
              v7 = v37;
            }
            else
            {
              v32 = MiSwapNumaStandbyPage(Page, a2, v41, 4096);
              v33 = 48 * v32 - 0x220000000000LL;
              CurrentIrql = KeGetCurrentIrql();
              if ( CurrentIrql != 2 )
              {
                __writecr8(2uLL);
              }
              if ( KiIrqlFlags )
              {
                LOBYTE(v31) = 2;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v31);
              }
              v40.Value = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v33 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v40);
                }
                while ( *(__int64 *)(v33 + 24) < 0 );
              }
              MiInsertPageInFreeOrZeroedList(v32, 2);
              result = 0x7FFFFFFFFFFFFFFFLL;
              _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( CurrentIrql < 2u )
              {
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
                }
                result = CurrentIrql;
                __writecr8(CurrentIrql);
              }
              if ( v32 == v30 )
              {
                return result;
              }
              v7 = v37 + 1;
              v37 = v7;
              if ( v7 == v42 )
              {
                result = MiFreeZeroPagesNeeded(a1, a2, v41);
                v42 = result;
                if ( !result )
                {
                  return result;
                }
                v7 = 0LL;
                v37 = 0LL;
              }
            }
            --v27;
          }
        }
        v6 = a1;
      }
    }
    ++v8;
  }
  v36 = v35 & 1;
  v9 = 2;
  v10 = v7;
  result = MiRemoveLowestPriorityStandbyPage(v6, 8uLL, 0);
  v12 = result;
  if ( result != -1 )
  {
    while ( 1 )
    {
      v13 = 48 * v12 - 0x220000000000LL;
      v40.Value = 0;
      v14 = *(_QWORD *)(v13 + 16);
      ++v7;
      if ( qword_140E2DB00 && (v14 & 0x10) == 0 )
      {
        HIDWORD(v14) &= HIDWORD(qword_140E2DB08);
      }
      v15 = v9 | 0x400;
      if ( HIDWORD(v14) != -3 )
      {
        v15 = v9 & 0xFFFFFBFF;
      }
      v17 = (unsigned int)MiPageToNode(v12);
      if ( qword_140E2DAA8 )
      {
        v16 = *((unsigned __int8 *)MiSearchChannelTable(v12) + 12);
      }
      else
      {
        LOBYTE(v16) = 0;
      }
      if ( (_DWORD)v17 == a2 && ((_BYTE)v16 == v41 || !v36) )
      {
        break;
      }
      if ( (unsigned __int64)MiNodeFreeZeroPages(*(_QWORD *)(a1 + 16) + 56320 * v17, v16, 0x80000) < 0x200 )
      {
        v7 = v10;
        v9 = v15;
        goto LABEL_14;
      }
      v21 = MiSwapNumaStandbyPage(v12, a2, v41, 12288);
      if ( v21 != v12 )
      {
        v12 = v21;
        v13 = 48 * v21 - 0x220000000000LL;
        v9 &= ~0x400u;
        goto LABEL_14;
      }
      Value = 1;
      v9 = v15;
LABEL_15:
      v19 = KeGetCurrentIrql();
      if ( v19 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v16) = 2;
        KiRaiseIrqlProcessIrqlFlags(v19, v16);
      }
      v20 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v20 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v20);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v13 + 24) < 0 );
      }
      MiInsertPageInFreeOrZeroedList(v12, v9);
      result = 0x7FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v19 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
        }
        result = v19;
        __writecr8(v19);
      }
      if ( Value )
      {
        return result;
      }
      if ( v7 == v42 )
      {
        result = MiFreeZeroPagesNeeded(a1, a2, v41);
        v42 = result;
        if ( !result )
        {
          return result;
        }
        v7 = 0LL;
      }
      v10 = v7;
      result = MiRemoveLowestPriorityStandbyPage(a1, 8uLL, 0);
      v12 = result;
      if ( result == -1 )
      {
        return result;
      }
    }
    v9 = v15;
LABEL_14:
    Value = v40.Value;
    goto LABEL_15;
  }
  return result;
}

/*
 * XREFs of MiGetLargePageDemoteAsNeeded
 * Callers:
 *     MiFindLargeNodePage
 *     MiGetFastLargePages
 *     MiGetLargePageChain
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAssignDefaultChannel
 *     MiGetPage
 *     MiInitializePageColorBase
 *     MiPageIndexToMoveInProgress
 *     MiPerformOnDemandLargePageCoalesce
 *     MiWaitForPageMoveComplete
 */

__int64 __fastcall MiGetLargePageDemoteAsNeeded(
        ULONG_PTR *a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned __int64 a5,
        struct _KTHREAD *QpcTimeStamp)
{
  unsigned int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // r15
  int v9; // r13d
  __int64 Page; // r12
  unsigned int v11; // esi
  int v12; // eax
  unsigned __int64 v13; // rdx
  unsigned int Value; // r9d
  __int64 v15; // r8
  unsigned __int64 v16; // rbp
  unsigned __int8 v17; // al
  int v18; // r10d
  unsigned __int64 v19; // rax
  __int64 v21; // rbx
  unsigned __int8 CurrentIrql; // di
  int v23; // eax
  __int64 v24; // [rsp+30h] [rbp-68h]
  __int128 v25; // [rsp+38h] [rbp-60h] BYREF
  char v28; // [rsp+B0h] [rbp+18h]
  _KSCHEDULING_GROUP_POLICY v29; // [rsp+B8h] [rbp+20h] BYREF

  v29.Value = a4;
  v28 = a3;
  v6 = (a2 >> 9) & 0x3F;
  v7 = a2;
  v8 = HIWORD(a2) & 3;
  v9 = 0;
  Page = -1LL;
  v24 = a1[2] + 56320LL * v6;
  v11 = a3 | 0x33400;
  v12 = MiPageIndexToMoveInProgress(1u, 0);
  v16 = *(_QWORD *)(v15 + 8LL * v12 + 14104);
  while ( (unsigned int)v8 <= Value )
  {
    if ( a5 )
    {
      v7 ^= (unsigned __int8)(v7 ^ (a5 / (MiPageSizes[v8] << 12)));
    }
    else
    {
      v25 = 0LL;
      MiInitializePageColorBase(0LL, v8, v6 + 1, (__int64)&v25);
      v17 = MiAssignDefaultChannel(((v7 & 0x8000 | DWORD2(v25) & 0xFFF37FFF | a2 & 0xC0000) >> 9) & 0x3F);
      DWORD2(v25) = v18 ^ ((unsigned __int16)v18 ^ (unsigned __int16)(v17 << 8)) & 0x100;
      v7 = DWORD2(v25) ^ (unsigned __int8)(_InterlockedExchangeAdd(
                                             (volatile signed __int32 *)(v24 + ((unsigned __int64)(unsigned int)v8 << 10)),
                                             1u) ^ v18);
    }
    Page = MiGetPage((__int64)a1, v7, v11);
    if ( Page != -1 )
    {
      break;
    }
    if ( !v9 )
    {
      v9 = 1;
      v23 = MiPerformOnDemandLargePageCoalesce(a1, v8, v6, (v7 >> 15) & 1, QpcTimeStamp);
      Value = v29.Value;
      if ( v23 )
      {
        continue;
      }
    }
    v19 = MiWaitForPageMoveComplete(v24, 1);
    Value = v29.Value;
    v13 = v16 >> 16;
    if ( v19 >> 16 == v16 >> 16 )
    {
      if ( (_DWORD)v8 == v29.Value )
      {
        return 0LL;
      }
      v8 = (unsigned int)(v8 + 1);
    }
    else
    {
      v16 = v19;
    }
    v9 = 0;
  }
  v21 = 48 * Page - 0x220000000000LL;
  if ( (v28 & 1) != 0 )
  {
    CurrentIrql = 17;
    v29.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v29);
      }
      while ( *(__int64 *)(v21 + 24) < 0 );
    }
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v13) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
    }
    v29.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v29);
      }
      while ( *(__int64 *)(v21 + 24) < 0 );
    }
  }
  *(_QWORD *)(v21 + 24) = *(_QWORD *)(v21 + 24) & 0xC000000000000000uLL | 1;
  *(_DWORD *)(v21 + 32) = *(_DWORD *)(v21 + 32) & 0xFFFF0000 | 2;
  _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return 48 * Page - 0x220000000000LL;
}

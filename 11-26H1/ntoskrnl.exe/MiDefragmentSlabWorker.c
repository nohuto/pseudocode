/*
 * XREFs of MiDefragmentSlabWorker
 * Callers:
 *     MiDefragmentAllSlabsHelper
 *     MiDefragmentSlabAllocator
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAdjustCachedStacks
 *     MiClaimPhysicalRun
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiEnumerateSlabAllocatorsEx
 *     MiEstablishDefragSlabEntries
 *     MiGetPageFromSlabEntry
 *     MiGetSourcePageForDefrag
 *     MiInitializePageColorBase
 *     MiLockUnlockSlabContextsForDefrag
 *     MiPfnsWorthTrying
 *     MiUpdateSlabPagePlaceholderState
 */

__int64 __fastcall MiDefragmentSlabWorker(_DWORD *a1)
{
  bool v2; // zf
  signed int v3; // esi
  int v4; // eax
  int v5; // r8d
  int v6; // ecx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v8; // r15d
  __int64 v9; // rax
  __m128i *v10; // rsi
  unsigned __int64 SourcePageForDefrag; // r13
  ULONG_PTR PageFromSlabEntry; // r12
  __int64 v13; // r14
  int v14; // edx
  unsigned int v15; // eax
  __int64 v16; // r15
  unsigned __int8 CurrentIrql; // r14
  __int64 v18; // rcx
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-ACh]
  __int64 v22[3]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v23[128]; // [rsp+70h] [rbp-90h] BYREF

  v20 = 0;
  memset_0(v23, 0, sizeof(v23));
  v2 = a1[18] == 8;
  *(_OWORD *)v22 = 0LL;
  if ( v2 && !*(_DWORD *)(*(_QWORD *)a1 + 22064LL) )
  {
    v3 = -2147483622;
    goto LABEL_45;
  }
  if ( (unsigned int)MiEnumerateSlabAllocatorsEx(
                       *(_QWORD *)a1,
                       (__int64)MiDefragFreeEmptySlabEntries,
                       0LL,
                       a1[17],
                       a1[18]) )
  {
    v3 = 0;
    goto LABEL_45;
  }
  v4 = a1[17];
  v2 = v4 == -1;
  v5 = 1;
  v6 = v4 + 1;
  CurrentThread = KeGetCurrentThread();
  if ( !v2 )
  {
    v5 = v6;
  }
  MiInitializePageColorBase((__int64)&CurrentThread->ApcState.Process[2].ReadyListHead.Blink, 3, v5, (__int64)v22);
  if ( (unsigned int)MiCreateUltraThreadContext((__int64)v23, (__int64)v22, 8, 0LL) )
  {
    v8 = a1[19];
    v21 = v8;
    while ( 1 )
    {
      do
      {
        v3 = MiEstablishDefragSlabEntries((__int64)a1);
        if ( v3 < 0 )
        {
          goto LABEL_45;
        }
        v9 = *((_QWORD *)a1 + 5);
        if ( !v9 )
        {
          v3 = (a1[21] & 2) == 0 ? 0x8000001A : 0;
          goto LABEL_45;
        }
        if ( a1[16] )
        {
          v10 = 0LL;
        }
        else
        {
          v10 = (__m128i *)(48LL * *(_QWORD *)(v9 + 40) - 0x220000000000LL);
        }
        SourcePageForDefrag = MiGetSourcePageForDefrag((__int64)a1);
        PageFromSlabEntry = -1LL;
        v13 = -1LL;
        if ( SourcePageForDefrag != -1LL && !*((_QWORD *)a1 + 7) )
        {
          PageFromSlabEntry = MiGetPageFromSlabEntry(*((_QWORD *)a1 + 6), *(_QWORD *)(*((_QWORD *)a1 + 6) + 56LL));
          v13 = PageFromSlabEntry;
          *((_QWORD *)a1 + 7) = 48 * PageFromSlabEntry - 0x220000000000LL;
        }
        MiLockUnlockSlabContextsForDefrag((__int64)a1, 0, 0);
      }
      while ( SourcePageForDefrag == -1LL );
      if ( v13 != -1 )
      {
        v15 = a1[18];
        if ( v15 <= 4 && v15 != 2 )
        {
          v16 = *((_QWORD *)a1 + 7);
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v14) = 2;
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v14);
          }
          LODWORD(v22[0]) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)v22);
            }
            while ( *(__int64 *)(v16 + 24) < 0 );
          }
          MiUpdateSlabPagePlaceholderState(a1[18], PageFromSlabEntry, 1LL, 0);
          _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)a1 + 7) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
          if ( CurrentIrql < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
          }
          v8 = v21;
        }
      }
      if ( v10 )
      {
        if ( MiPfnsWorthTrying(*(_QWORD *)a1, v10, v8, 4259840, &v20) )
        {
          goto LABEL_43;
        }
        if ( (v20 & 1) != 0 )
        {
          MiAdjustCachedStacks(*(_SLIST_HEADER **)a1, 1);
        }
      }
      v18 = *(_QWORD *)a1;
      v22[0] = (*((_QWORD *)a1 + 7) + 0x220000000000LL) / 48;
      if ( MiClaimPhysicalRun(v18, SourcePageForDefrag, 1LL, qword_140E2DB60, (__int64)v23, 4259840, 0, 0LL, v22, &v20) )
      {
LABEL_43:
        a1[16] = v8;
      }
      else if ( v22[0] != -1 )
      {
        *((_QWORD *)a1 + 7) = 0LL;
      }
    }
  }
  v3 = -1073741670;
LABEL_45:
  if ( *((_BYTE *)a1 + 80) != 17 )
  {
    MiLockUnlockSlabContextsForDefrag((__int64)a1, 0, 0);
  }
  MiDeleteUltraThreadContext((__int64)v23);
  return (unsigned int)v3;
}

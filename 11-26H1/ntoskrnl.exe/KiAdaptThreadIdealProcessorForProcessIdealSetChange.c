/*
 * XREFs of ?KiAdaptThreadIdealProcessorForProcessIdealSetChange@@YAXPEAU_KPROCESS@@PEAU_KTHREAD@@PEAU_KAFFINITY_EX@@2PEAE3PEAK@Z
 * Callers:
 *     ?KiSetProcessConcurrencyCount@@YAXPEAU_KPROCESS@@T_KI_PROCESS_CONCURRENCY_COUNT@@PEAE@Z
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 * Callees:
 *     ?KiSetIdealProcessorThread@@YAJPEAU_KTHREAD@@KEPEAKE@Z
 *     EtwTraceIdealProcessor
 *     ExGenRandom
 *     KeSelectIdealProcessor
 *     KeYieldProcessorEx
 */

void __fastcall KiAdaptThreadIdealProcessorForProcessIdealSetChange(
        struct _KPROCESS *a1,
        struct _KTHREAD *a2,
        struct _KAFFINITY_EX *a3,
        struct _KAFFINITY_EX *a4,
        unsigned __int8 *a5,
        unsigned __int8 *a6,
        unsigned int *a7)
{
  unsigned __int8 *v7; // r12
  unsigned __int8 *v9; // r13
  int v11; // eax
  char v13; // r15
  unsigned int *v14; // r14
  int MiscFlags; // eax
  __int64 UserAffinityPrimaryGroup; // r8
  _KAFFINITY_EX *UserAffinity; // rdx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // rcx
  int v21; // r11d
  __int64 UserIdealProcessor; // rdi
  __int64 v23; // rbp
  __int64 v24; // rsi
  __int64 v25; // rdx
  bool v26; // zf
  unsigned __int64 v27; // r10
  _GROUP_AFFINITY v28; // [rsp+30h] [rbp-58h] BYREF

  v7 = a5;
  v9 = a6;
  v11 = *(&a2->MiscFlags + 1);
  *a5 = 0;
  *v9 = 0;
  if ( (v11 & 1) != 0 )
  {
    return;
  }
  v13 = 0;
  LODWORD(a5) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&a5);
    }
    while ( a2->ThreadLock );
  }
  v14 = a7;
  if ( (*((_DWORD *)&a2->0 + 1) & 1) != 0 )
  {
    goto LABEL_22;
  }
  MiscFlags = a2->MiscFlags;
  v28 = 0LL;
  if ( (MiscFlags & 8) != 0 )
  {
    UserAffinityPrimaryGroup = a2->UserAffinityPrimaryGroup;
    UserAffinity = a2->UserAffinity;
  }
  else
  {
    UserAffinityPrimaryGroup = a2->AffinityPrimaryGroup;
    UserAffinity = a2->Affinity;
  }
  v28.Group = UserAffinityPrimaryGroup;
  v18 = (unsigned __int16)UserAffinityPrimaryGroup >= UserAffinity->Count
      ? 0LL
      : UserAffinity->Bitmap[UserAffinityPrimaryGroup];
  v28.Mask = v18;
  v19 = (unsigned __int16)UserAffinityPrimaryGroup >= a3->Count
      ? 0LL
      : a3->Bitmap[(unsigned __int16)UserAffinityPrimaryGroup];
  v20 = (unsigned __int16)UserAffinityPrimaryGroup >= a4->Count
      ? 0LL
      : a4->Bitmap[(unsigned __int16)UserAffinityPrimaryGroup];
  if ( v19 == v20 )
  {
    goto LABEL_22;
  }
  if ( (v19 & v20) == v20 )
  {
    v21 = 1;
LABEL_36:
    v27 = v20;
    goto LABEL_21;
  }
  if ( (v19 & v20) != v19 )
  {
    v21 = 3;
    goto LABEL_36;
  }
  v21 = 2;
  v27 = v19 ^ v20;
LABEL_21:
  UserIdealProcessor = a2->UserIdealProcessor;
  a5 = (unsigned __int8 *)v27;
  v23 = KiProcessorBlock[UserIdealProcessor];
  if ( (v27 & *(_QWORD *)(v23 + 200)) == 0 && (v18 & v27) != 0 )
  {
    if ( v21 != 2 || (v13 = 1, *a7 % (unsigned int)__popcnt(v20) >= (unsigned int)__popcnt(v19)) )
    {
      v24 = (unsigned __int16)KeSelectIdealProcessor(
                                &v28,
                                &a1->IdealProcessorAssignmentBlock->ThreadSeed[(unsigned __int16)UserAffinityPrimaryGroup],
                                (__int64)&a5,
                                1u);
      KiSetIdealProcessorThread(a2, v24, 0, 0LL, 2);
      a2->ThreadLock = 0LL;
      v25 = *(_QWORD *)(v23 + 192);
      *v7 = (_DWORD)v24 != (_DWORD)UserIdealProcessor;
      v26 = (xmmword_140FC1C10 & 0x8000000) == 0;
      *v9 = *(_WORD *)(*(_QWORD *)(KiProcessorBlock[v24] + 192) + 138LL) != *(_WORD *)(v25 + 138);
      if ( !v26 )
      {
        EtwTraceIdealProcessor((__int64)a2, 0x547u, UserIdealProcessor, v24);
      }
      goto LABEL_23;
    }
  }
LABEL_22:
  a2->ThreadLock = 0LL;
LABEL_23:
  if ( v13 )
  {
    *v14 = ExGenRandom(1);
  }
}

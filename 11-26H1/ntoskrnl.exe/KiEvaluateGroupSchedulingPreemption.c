/*
 * XREFs of KiEvaluateGroupSchedulingPreemption
 * Callers:
 *     ?KiDoesThreadDominateRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@KPEAPEAU_KSCB@@@Z
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     KiGetComparisonRanks
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiShouldPreemptionBeDeferred
 */

bool __fastcall KiEvaluateGroupSchedulingPreemption(__int64 *a1, __int64 a2, char a3, __int64 *a4)
{
  char v4; // r11
  int v5; // eax
  __int64 v6; // r10
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rbp
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r10
  char v21; // dl
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30[10]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v31; // [rsp+50h] [rbp+8h] BYREF

  v4 = *((_BYTE *)a1 + 32);
  v5 = 0;
  v6 = *a1;
  if ( (v4 & 1) == 0 )
  {
    v14 = 0LL;
    v15 = a1[2];
    v30[0] = 0;
    v16 = *(_QWORD *)(v15 + 104);
    if ( v16 )
    {
      v17 = v16 + *(unsigned int *)(v6 + 216);
      if ( v17 )
      {
        if ( *(char *)(v15 + 195) < 16
          && (*(_DWORD *)(v15 + 120) & 0x200) == 0
          && ((v4 & 4) == 0 || !*(_DWORD *)(v15 + 484) && *(_BYTE *)(v15 + 390) != 1) )
        {
          v22 = v16 + *(unsigned int *)(v6 + 216);
          do
          {
            if ( (*(_BYTE *)(v22 + 128) & 2) != 0 )
            {
              v14 = 0xFFFFFFFFLL;
              goto LABEL_28;
            }
            v22 = *(_QWORD *)(v22 + 440);
          }
          while ( v22 );
          v23 = v16 + *(unsigned int *)(v6 + 216);
          do
          {
            v14 = (unsigned int)(*(_DWORD *)(v23 + 140) + v14);
            if ( (_DWORD)v14 )
            {
              break;
            }
            v23 = *(_QWORD *)(v23 + 440);
          }
          while ( v23 );
        }
LABEL_28:
        v30[0] = v14;
      }
    }
    else
    {
      v17 = 0LL;
    }
    *a4 = 0LL;
    v18 = 0LL;
    v19 = *(_QWORD *)(a2 + 104);
    v31 = 0;
    if ( v19 )
    {
      v20 = v19 + *(unsigned int *)(v6 + 216);
      if ( v20 )
      {
        if ( *(char *)(a2 + 195) < 16
          && (*(_DWORD *)(a2 + 120) & 0x200) == 0
          && !*(_DWORD *)(a2 + 484)
          && *(_BYTE *)(a2 + 390) != 1 )
        {
          v24 = v20;
          while ( (*(_BYTE *)(v24 + 128) & 2) == 0 )
          {
            v24 = *(_QWORD *)(v24 + 440);
            if ( !v24 )
            {
              v25 = v20;
              do
              {
                v18 = (unsigned int)(*(_DWORD *)(v25 + 140) + v18);
                if ( (_DWORD)v18 )
                {
                  break;
                }
                v25 = *(_QWORD *)(v25 + 440);
              }
              while ( v25 );
              v31 = v18;
              if ( !(_DWORD)v18 )
              {
                goto LABEL_43;
              }
LABEL_71:
              *a4 = v20;
              goto LABEL_10;
            }
          }
          LODWORD(v18) = -1;
          v31 = -1;
          goto LABEL_71;
        }
LABEL_43:
        if ( (a3 & 2) == 0 )
        {
          v26 = v20;
          do
          {
            v5 += *(_DWORD *)(v26 + 140);
            v26 = *(_QWORD *)(v26 + 440);
          }
          while ( v26 );
          if ( v5
            && KiIsThreadConstrainedBySchedulingGroup(a2, v14, v18)
            && (*(_DWORD *)(a2 + 120) & 0xC00) == 0
            && KiShouldPreemptionBeDeferred(v27) )
          {
            _interlockedbittestandset((volatile signed __int32 *)(a2 + 120), 0xBu);
          }
        }
      }
    }
    else
    {
      v20 = 0LL;
    }
LABEL_10:
    if ( v17 && v20 && (_DWORD)v14 && (_DWORD)v18 )
    {
      KiGetComparisonRanks(v17, v20, v30, &v31);
      LODWORD(v18) = v31;
      LODWORD(v14) = v30[0];
    }
    if ( (unsigned int)v18 < (unsigned int)v14 )
    {
      return 1;
    }
    if ( (_DWORD)v18 == (_DWORD)v14 )
    {
      v21 = *(_BYTE *)(a2 + 195);
      if ( v21 > *(char *)(v15 + 195) || v21 == *(_BYTE *)(v15 + 195) && ((a3 & 1) != 0 || (a1[4] & 0x18) != 0) )
      {
        return 1;
      }
      if ( (a1[4] & 0x10) != 0 )
      {
        return v21 != 0;
      }
    }
    else if ( (a1[4] & 0x10) != 0 && (*(_BYTE *)(a2 + 195) || !*(_BYTE *)(v15 + 195)) )
    {
      return 1;
    }
    return 0;
  }
  v11 = *(_QWORD *)(a2 + 104);
  *a4 = 0LL;
  if ( v11 )
  {
    v12 = v11 + *(unsigned int *)(v6 + 216);
    if ( v12 )
    {
      if ( *(char *)(a2 + 195) < 16
        && (*(_DWORD *)(a2 + 120) & 0x200) == 0
        && !*(_DWORD *)(a2 + 484)
        && *(_BYTE *)(a2 + 390) != 1 )
      {
        v28 = v11 + *(unsigned int *)(v6 + 216);
        do
        {
          if ( (*(_BYTE *)(v28 + 128) & 2) != 0 )
          {
            goto LABEL_66;
          }
          v28 = *(_QWORD *)(v28 + 440);
        }
        while ( v28 );
        v29 = v11 + *(unsigned int *)(v6 + 216);
        do
        {
          v5 += *(_DWORD *)(v29 + 140);
          if ( v5 )
          {
            break;
          }
          v29 = *(_QWORD *)(v29 + 440);
        }
        while ( v29 );
        if ( v5 )
        {
LABEL_66:
          *a4 = v12;
        }
      }
    }
  }
  return 1;
}

/*
 * XREFs of PpmWmiGetAllData
 * Callers:
 *     PpmWmiDispatch
 * Callees:
 *     memset_0
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 *     PpmPerfGetCurrentState
 */

__int64 __fastcall PpmWmiGetAllData(_QWORD *a1, __int64 *a2, unsigned int a3, __int64 a4, int *a5, char a6)
{
  __int64 v7; // rdx
  __int64 v11; // r9
  char v12; // r13
  __int64 v13; // rax
  __int64 v14; // r15
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned int v18; // ecx
  int v19; // edx
  int v20; // esi
  int v21; // ebx
  __int64 result; // rax
  _DWORD *v23; // r12
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned int v28; // r10d
  __int64 v29; // r11
  unsigned int v30; // ebx
  __int64 v31; // r9
  __int64 v32; // r8

  v7 = PPM_IDLESTATES_DATA_GUID;
  v11 = PPM_IDLESTATES_DATA_GUID - *a2;
  if ( PPM_IDLESTATES_DATA_GUID == *a2 )
  {
    v11 = 0xE710D47A1ACF1686uLL - a2[1];
  }
  if ( v11 )
  {
    v12 = 0;
  }
  else
  {
    v12 = 1;
    PfLockSharedAcquire((struct _KTHREAD *)&PpmIdlePolicyLock);
    v7 = PPM_IDLESTATES_DATA_GUID;
  }
  v13 = *a2;
  v14 = a1[48];
  v15 = PPM_PERFSTATES_DATA_GUID - *a2;
  if ( PPM_PERFSTATES_DATA_GUID == *a2 )
  {
    v15 = 0x26018D33012BAAB4LL - a2[1];
  }
  if ( v15 || !v14 )
  {
    v16 = v7 - v13;
    if ( !v16 )
    {
      v16 = 0xE710D47A1ACF1686uLL - a2[1];
    }
    if ( v16 || !*a1 )
    {
      v17 = PPM_PERFMON_PERFSTATE_GUID - v13;
      if ( PPM_PERFMON_PERFSTATE_GUID == v13 )
      {
        v17 = 0x9E75876A060BA1B0uLL - a2[1];
      }
      if ( v17 || !v14 )
      {
        v21 = -1073741808;
        v20 = 0;
        goto LABEL_20;
      }
      v18 = 12;
    }
    else
    {
      v18 = 32 * *(_DWORD *)(*a1 + 40LL) + 56;
    }
  }
  else
  {
    v18 = 80;
  }
  v19 = a6 != 0 ? 72 : 64;
  v20 = v19 + v18;
  if ( a3 >= v19 + v18 )
  {
    *(_DWORD *)a4 = v20;
    v23 = (_DWORD *)((a6 != 0 ? 72LL : 64LL) + a4);
    if ( a6 )
    {
      *(_DWORD *)(a4 + 44) |= 0x10u;
      *(_QWORD *)(a4 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *(_DWORD *)(a4 + 52) = 1;
      *(_DWORD *)(a4 + 48) = v19;
    }
    else
    {
      *(_DWORD *)(a4 + 56) = v19;
    }
    *(_DWORD *)(a4 + 60) = v18;
    memset_0(v23, 0, v18);
    v24 = *a2;
    v25 = PPM_PERFSTATES_DATA_GUID - *a2;
    if ( PPM_PERFSTATES_DATA_GUID == *a2 )
    {
      v25 = 0x26018D33012BAAB4LL - a2[1];
    }
    if ( v25 || !v14 )
    {
      v26 = PPM_IDLESTATES_DATA_GUID - v24;
      if ( PPM_IDLESTATES_DATA_GUID == v24 )
      {
        v26 = 0xE710D47A1ACF1686uLL - a2[1];
      }
      if ( v26 || !*a1 )
      {
        v27 = PPM_PERFMON_PERFSTATE_GUID - v24;
        if ( PPM_PERFMON_PERFSTATE_GUID == v24 )
        {
          v27 = 0x9E75876A060BA1B0uLL - a2[1];
        }
        if ( !v27 && v14 )
        {
          PpmPerfGetCurrentState(
            (__int64)(a1 - 4376),
            v23,
            0LL,
            (unsigned int *)(a4 + (a6 != 0 ? 80LL : 72LL)),
            (_DWORD *)(a4 + (a6 != 0 ? 76LL : 68LL)),
            0LL);
        }
      }
      else
      {
        *(_DWORD *)((a6 != 0 ? 8 : 0) + a4 + 68) = *(_DWORD *)(*a1 + 40LL);
        *(_DWORD *)((a6 != 0 ? 8 : 0) + a4 + 72) = *(_DWORD *)(*a1 + 24LL);
        *(_DWORD *)((a6 != 0 ? 8 : 0) + a4 + 76) = *(_DWORD *)(*a1 + 32LL);
        v28 = 0;
        *(_QWORD *)((a6 != 0 ? 8 : 0) + a4 + 80) = *(a1 - 4351);
        v29 = *a1;
        v30 = *(_DWORD *)(*a1 + 40LL);
        if ( v30 )
        {
          do
          {
            v31 = v28++;
            v32 = 352 * v31;
            v31 *= 32LL;
            *(_DWORD *)((char *)v23 + v31 + 24) = *(_DWORD *)(*a1 + v32 + 1336) / 0xAu;
            *(_DWORD *)((char *)v23 + v31 + 28) = *(_DWORD *)(*a1 + v32 + 1344);
            *(_DWORD *)((char *)v23 + v31 + 32) = *(_DWORD *)(v29 + 708);
            *((_BYTE *)v23 + v31 + 36) = *(_BYTE *)(v29 + 712);
            *((_BYTE *)v23 + v31 + 37) = *(_BYTE *)(v29 + 713);
            *((_BYTE *)v23 + v31 + 38) = *(_BYTE *)(*a1 + v32 + 1392);
            *(_QWORD *)((char *)v23 + v31 + 40) = *(unsigned int *)(*a1 + v32 + 1348);
            *(_DWORD *)((char *)v23 + v31 + 48) = 1;
          }
          while ( v28 < v30 );
        }
      }
    }
    else
    {
      *v23 = 0;
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 68) = *(_DWORD *)(v14 + 456);
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 72) = 0;
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 76) = 0;
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 80) = 0;
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 84) = 0;
      *(_BYTE *)((-(__int64)(a6 != 0) & 8) + a4 + 92) = 100;
      *(_BYTE *)((-(__int64)(a6 != 0) & 8) + a4 + 93) = *(_BYTE *)(v14 + 497);
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 96) = HIDWORD(PpmCurrentProfile[89 * dword_140F11E2C + 11]);
      *(_QWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 104) = *(_QWORD *)(v14 + 32);
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 128) = 1;
    }
    goto LABEL_19;
  }
  if ( a3 >= 0x38 )
  {
    *(_DWORD *)(a4 + 48) = v20;
    v20 = 56;
    *(_DWORD *)(a4 + 44) = 32;
LABEL_19:
    v21 = 0;
    goto LABEL_20;
  }
  v21 = -1073741789;
LABEL_20:
  if ( v12 )
  {
    PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
  }
  result = (unsigned int)v21;
  if ( v21 < 0 )
  {
    v20 = 0;
  }
  *a5 = v20;
  return result;
}

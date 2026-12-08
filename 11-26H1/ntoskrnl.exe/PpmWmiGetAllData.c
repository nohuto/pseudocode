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
  __int64 v6; // r10
  __int64 v8; // rdx
  __int64 v12; // r9
  char v13; // r13
  __int64 v14; // rax
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // ecx
  int v20; // edx
  int v21; // esi
  int v22; // ebx
  __int64 result; // rax
  _DWORD *v24; // r12
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned int v29; // r10d
  __int64 v30; // r11
  unsigned int v31; // ebx
  __int64 v32; // r9
  __int64 v33; // r8

  v6 = *(_QWORD *)PPM_IDLESTATES_DATA_GUID.Data4;
  v8 = *(_QWORD *)&PPM_IDLESTATES_DATA_GUID.Data1;
  v12 = *(_QWORD *)&PPM_IDLESTATES_DATA_GUID.Data1 - *a2;
  if ( *(_QWORD *)&PPM_IDLESTATES_DATA_GUID.Data1 == *a2 )
  {
    v12 = *(_QWORD *)PPM_IDLESTATES_DATA_GUID.Data4 - a2[1];
  }
  if ( v12 )
  {
    v13 = 0;
  }
  else
  {
    v13 = 1;
    PfLockSharedAcquire((struct _KTHREAD *)&PpmIdlePolicyLock);
    v6 = *(_QWORD *)PPM_IDLESTATES_DATA_GUID.Data4;
    v8 = *(_QWORD *)&PPM_IDLESTATES_DATA_GUID.Data1;
  }
  v14 = *a2;
  v15 = a1[48];
  v16 = *(_QWORD *)&PPM_PERFSTATES_DATA_GUID.Data1 - *a2;
  if ( *(_QWORD *)&PPM_PERFSTATES_DATA_GUID.Data1 == *a2 )
  {
    v16 = *(_QWORD *)PPM_PERFSTATES_DATA_GUID.Data4 - a2[1];
  }
  if ( v16 || !v15 )
  {
    v17 = v8 - v14;
    if ( !v17 )
    {
      v17 = v6 - a2[1];
    }
    if ( v17 || !*a1 )
    {
      v18 = *(_QWORD *)&PPM_PERFMON_PERFSTATE_GUID.Data1 - v14;
      if ( *(_QWORD *)&PPM_PERFMON_PERFSTATE_GUID.Data1 == v14 )
      {
        v18 = *(_QWORD *)PPM_PERFMON_PERFSTATE_GUID.Data4 - a2[1];
      }
      if ( v18 || !v15 )
      {
        v22 = -1073741808;
        v21 = 0;
        goto LABEL_20;
      }
      v19 = 12;
    }
    else
    {
      v19 = 32 * *(_DWORD *)(*a1 + 40LL) + 56;
    }
  }
  else
  {
    v19 = 80;
  }
  v20 = a6 != 0 ? 72 : 64;
  v21 = v20 + v19;
  if ( a3 >= v20 + v19 )
  {
    *(_DWORD *)a4 = v21;
    v24 = (_DWORD *)((a6 != 0 ? 72LL : 64LL) + a4);
    if ( a6 )
    {
      *(_DWORD *)(a4 + 44) |= 0x10u;
      *(_QWORD *)(a4 + 16) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *(_DWORD *)(a4 + 52) = 1;
      *(_DWORD *)(a4 + 48) = v20;
    }
    else
    {
      *(_DWORD *)(a4 + 56) = v20;
    }
    *(_DWORD *)(a4 + 60) = v19;
    memset_0(v24, 0, v19);
    v25 = *a2;
    v26 = *(_QWORD *)&PPM_PERFSTATES_DATA_GUID.Data1 - *a2;
    if ( *(_QWORD *)&PPM_PERFSTATES_DATA_GUID.Data1 == *a2 )
    {
      v26 = *(_QWORD *)PPM_PERFSTATES_DATA_GUID.Data4 - a2[1];
    }
    if ( v26 || !v15 )
    {
      v27 = *(_QWORD *)&PPM_IDLESTATES_DATA_GUID.Data1 - v25;
      if ( *(_QWORD *)&PPM_IDLESTATES_DATA_GUID.Data1 == v25 )
      {
        v27 = *(_QWORD *)PPM_IDLESTATES_DATA_GUID.Data4 - a2[1];
      }
      if ( v27 || !*a1 )
      {
        v28 = *(_QWORD *)&PPM_PERFMON_PERFSTATE_GUID.Data1 - v25;
        if ( *(_QWORD *)&PPM_PERFMON_PERFSTATE_GUID.Data1 == v25 )
        {
          v28 = *(_QWORD *)PPM_PERFMON_PERFSTATE_GUID.Data4 - a2[1];
        }
        if ( !v28 && v15 )
        {
          PpmPerfGetCurrentState(
            (__int64)(a1 - 4376),
            v24,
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
        v29 = 0;
        *(_QWORD *)((a6 != 0 ? 8 : 0) + a4 + 80) = *(a1 - 4351);
        v30 = *a1;
        v31 = *(_DWORD *)(*a1 + 40LL);
        if ( v31 )
        {
          do
          {
            v32 = v29++;
            v33 = 352 * v32;
            v32 *= 32LL;
            *(_DWORD *)((char *)v24 + v32 + 24) = *(_DWORD *)(*a1 + v33 + 1336) / 0xAu;
            *(_DWORD *)((char *)v24 + v32 + 28) = *(_DWORD *)(*a1 + v33 + 1344);
            *(_DWORD *)((char *)v24 + v32 + 32) = *(_DWORD *)(v30 + 708);
            *((_BYTE *)v24 + v32 + 36) = *(_BYTE *)(v30 + 712);
            *((_BYTE *)v24 + v32 + 37) = *(_BYTE *)(v30 + 713);
            *((_BYTE *)v24 + v32 + 38) = *(_BYTE *)(*a1 + v33 + 1392);
            *(_QWORD *)((char *)v24 + v32 + 40) = *(unsigned int *)(*a1 + v33 + 1348);
            *(_DWORD *)((char *)v24 + v32 + 48) = 1;
          }
          while ( v29 < v31 );
        }
      }
    }
    else
    {
      *v24 = 0;
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 68) = *(_DWORD *)(v15 + 456);
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 72) = 0;
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 76) = 0;
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 80) = 0;
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 84) = 0;
      *(_BYTE *)((-(__int64)(a6 != 0) & 8) + a4 + 92) = 100;
      *(_BYTE *)((-(__int64)(a6 != 0) & 8) + a4 + 93) = *(_BYTE *)(v15 + 497);
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 96) = HIDWORD(PpmCurrentProfile[89 * dword_140F11E2C + 11]);
      *(_QWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 104) = *(_QWORD *)(v15 + 32);
      *(_DWORD *)((-(__int64)(a6 != 0) & 8) + a4 + 128) = 1;
    }
    goto LABEL_19;
  }
  if ( a3 >= 0x38 )
  {
    *(_DWORD *)(a4 + 48) = v21;
    v21 = 56;
    *(_DWORD *)(a4 + 44) = 32;
LABEL_19:
    v22 = 0;
    goto LABEL_20;
  }
  v22 = -1073741789;
LABEL_20:
  if ( v13 )
  {
    PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
  }
  result = (unsigned int)v22;
  if ( v22 < 0 )
  {
    v21 = 0;
  }
  *a5 = v21;
  return result;
}

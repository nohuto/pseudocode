/*
 * XREFs of PpmIdleCheckCoordinatedDependency
 * Callers:
 *     PpmIdleCheckCoordinatedDependencies
 * Callees:
 *     KeCheckProcessorAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     PpmIdleCheckCoordinatedDependencies
 *     PpmIdleCheckCoordinatedStateEligibility
 *     PpmIdleRollbackCoordinatedSelection
 *     PpmIdleTransitionStall
 *     PpmTestAndLockProcessor
 */

__int64 __fastcall PpmIdleCheckCoordinatedDependency(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        int *a8,
        __int64 a9,
        unsigned __int16 *a10,
        unsigned __int64 *a11)
{
  __int64 v11; // rsi
  int v12; // eax
  char v13; // r13
  __int64 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // r15
  __int64 v18; // rax
  __int64 v19; // r14
  unsigned int v20; // eax
  __int64 Prcb; // rax
  unsigned __int64 v22; // rcx
  unsigned int v24; // [rsp+68h] [rbp-51h]
  int v25; // [rsp+6Ch] [rbp-4Dh] BYREF
  unsigned int v26; // [rsp+70h] [rbp-49h] BYREF
  int v27; // [rsp+74h] [rbp-45h]
  unsigned __int64 v28; // [rsp+78h] [rbp-41h] BYREF
  __int128 v29; // [rsp+80h] [rbp-39h] BYREF
  __int64 v30; // [rsp+90h] [rbp-29h]
  _QWORD v31[12]; // [rsp+98h] [rbp-21h] BYREF

  v11 = a7;
  v25 = -1;
  v28 = 0LL;
  v26 = 0;
  v24 = 0;
  v30 = 0LL;
  v29 = 0LL;
  *a11 = -1LL;
  v12 = KeCheckProcessorAffinityEx(
          (unsigned __int16 *)(448LL * *(unsigned int *)(*(_QWORD *)(a7 + 8) + 4LL) + PpmPlatformStates + 128),
          *(_DWORD *)(a1 + 36));
  v13 = v12;
  v27 = v12;
  v14 = 0LL;
  v15 = 2147483649LL;
  while ( (unsigned int)v14 < *(_DWORD *)v11 )
  {
    v16 = *(_QWORD *)(v11 + 8);
    v17 = PpmPlatformStates;
    v18 = *(unsigned int *)(v16 + 24 * v14 + 4);
    v19 = 448 * v18;
    if ( v13 )
    {
      v24 = *(_DWORD *)(a9 + 4);
      if ( !*(_BYTE *)(v16 + 24 * v14 + 1) )
      {
        goto LABEL_24;
      }
      v25 = -1;
      v15 = PpmIdleCheckCoordinatedStateEligibility(a1, a2, a3, a4, a5, v18, a6, (__int64)&v25, a9, (__int64)&v28);
      if ( v15 )
      {
LABEL_6:
        PpmIdleRollbackCoordinatedSelection(a9, v24);
        goto LABEL_24;
      }
    }
    else
    {
      if ( !*(_BYTE *)(v16 + 24 * v14 + 2) )
      {
        goto LABEL_24;
      }
      v20 = *(_DWORD *)(v19 + PpmPlatformStates + 416);
      if ( (v20 & 0x4000000) == 0 )
      {
        v31[3] = 0x100000000LL;
        v31[0] = 0LL;
        v31[2] = 0LL;
        v31[1] = PopIdleTransitionTimeout;
        while ( (v20 & 0x3000000) == 0x1000000 && v20 >> 27 <= a6 )
        {
          PpmIdleTransitionStall((__int64)v31);
          v20 = *(_DWORD *)(v19 + v17 + 416);
        }
        if ( (v20 & 0x4000000) == 0 )
        {
          v15 = 2147483659LL;
          goto LABEL_24;
        }
      }
      v15 = PpmIdleCheckCoordinatedDependencies(
              a1,
              a2,
              a6,
              *(_DWORD *)(v19 + v17 + 72) + a3,
              a4,
              a5,
              *(_DWORD *)(v16 + 24 * v14 + 8),
              *(_QWORD *)(v16 + 24 * v14 + 16),
              0LL,
              0LL,
              (__int64)a10,
              (__int64)&v28);
      if ( v15 )
      {
        goto LABEL_24;
      }
    }
    if ( !*(_BYTE *)(v16 + 24 * v14) )
    {
      goto LABEL_25;
    }
    v15 = 0LL;
    LOWORD(v30) = 0;
    *((_QWORD *)&v29 + 1) = *(_QWORD *)(v19 + v17 + 136);
    *(_QWORD *)&v29 = v19 + v17 + 128;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v26, (unsigned __int16 **)&v29) )
    {
      Prcb = KeGetPrcb(v26);
      if ( a1 != Prcb )
      {
        v15 = PpmTestAndLockProcessor(Prcb, a10, 0LL);
        if ( v15 )
        {
          break;
        }
      }
    }
    v13 = v27;
    if ( !v15 )
    {
LABEL_25:
      if ( v13 )
      {
        *a8 = v25;
      }
      v22 = v28;
      if ( *a11 < v28 )
      {
        v22 = *a11;
      }
      *a11 = v22;
      return v15;
    }
    if ( (_BYTE)v27 )
    {
      goto LABEL_6;
    }
LABEL_24:
    v11 = a7;
    v14 = (unsigned int)(v14 + 1);
  }
  return v15;
}

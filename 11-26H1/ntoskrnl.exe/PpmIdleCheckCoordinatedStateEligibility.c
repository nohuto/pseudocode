/*
 * XREFs of PpmIdleCheckCoordinatedStateEligibility
 * Callers:
 *     PpmIdleCheckCoordinatedDependency
 *     PpmIdleSelectStates
 * Callees:
 *     PpmCheckIdleVeto
 *     PpmIdleCheckCoordinatedDependencies
 *     PpmIdleRollbackCoordinatedSelection
 *     PpmIdleWaitForDependentTransitions
 */

__int64 __fastcall PpmIdleCheckCoordinatedStateEligibility(
        __int64 a1,
        int a2,
        int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        int a7,
        int *a8,
        __int64 a9,
        _QWORD *a10)
{
  unsigned int v10; // r15d
  __int64 v12; // rbp
  _QWORD *v13; // r14
  __int64 v14; // r12
  __int64 v16; // rdi
  __int64 v17; // rbx
  unsigned __int16 v18; // r9
  __int64 v19; // r11
  unsigned __int16 v20; // si
  unsigned __int16 i; // r8
  unsigned int v22; // eax
  unsigned int v23; // r8d
  int v24; // r9d
  int v25; // r11d
  int *v26; // r15
  unsigned __int64 v27; // rsi
  unsigned __int16 *v28; // r12
  unsigned __int64 v29; // rdx
  unsigned __int64 v31; // [rsp+A0h] [rbp+8h] BYREF
  int v32; // [rsp+A8h] [rbp+10h]
  int v33; // [rsp+B0h] [rbp+18h]

  v33 = a3;
  v32 = a2;
  v10 = a6;
  v12 = a9;
  v13 = a10;
  v14 = *(_QWORD *)(a1 + 35008);
  v31 = 0LL;
  v16 = PpmPlatformStates + 448LL * a6;
  a6 = *(_DWORD *)(a9 + 4);
  if ( a10 )
  {
    *a10 = -1LL;
  }
  if ( *(_BYTE *)(v16 + 121) )
  {
    if ( !*(_BYTE *)(v14 + 716) )
    {
      v17 = *(_BYTE *)(a1 + 33) != 0 ? 0xFFFFFFFFLL : 2147483660LL;
LABEL_44:
      PpmIdleRollbackCoordinatedSelection(v12, a6);
      return v17;
    }
  }
  else
  {
    v18 = *(_WORD *)(v14 + 720);
    v19 = v16 + 128;
    if ( *(_WORD *)(v16 + 128) >= v18 )
    {
      v20 = *(_WORD *)(v14 + 720);
      v18 = *(_WORD *)(v16 + 128);
    }
    else
    {
      v20 = *(_WORD *)(v16 + 128);
      v19 = v14 + 720;
    }
    for ( i = 0; i < v20; ++i )
    {
      if ( (*(_QWORD *)(v14 + 8LL * i + 728) & *(_QWORD *)(v16 + 8LL * i + 136)) != *(_QWORD *)(v16 + 8LL * i + 136) )
      {
        goto LABEL_43;
      }
    }
    if ( v19 != v14 + 720 )
    {
      while ( i < v18 )
      {
        if ( *(_QWORD *)(v16 + 8LL * i + 136) )
        {
          goto LABEL_43;
        }
        ++i;
      }
    }
  }
  if ( _InterlockedCompareExchange(
         (volatile signed __int32 *)(v16 + 416),
         (a7 << 27) | KeGetPcr()->Prcb.Number & 0xFFF | 0x1000000,
         0) )
  {
LABEL_43:
    v17 = 0xFFFFFFFFLL;
    goto LABEL_44;
  }
  *(_DWORD *)(*(_QWORD *)(v12 + 16) + 4LL * (unsigned int)(*(_DWORD *)(v12 + 4))++) = v10;
  if ( !*(_BYTE *)(v16 + 122) )
  {
    v17 = 2147483658LL;
    goto LABEL_44;
  }
  v22 = PpmCheckIdleVeto((unsigned int *)(v16 + 80));
  if ( v22 )
  {
    v17 = v22 | 0x100000000LL;
    goto LABEL_44;
  }
  if ( (unsigned int)(v24 + *(_DWORD *)(v16 + 72)) > *(_DWORD *)(a1 + 35080) )
  {
    v17 = 2147483650LL;
    goto LABEL_44;
  }
  if ( *(_DWORD *)(v16 + 448) )
  {
    goto LABEL_25;
  }
  if ( *(unsigned int *)(v16 + 76) > a4 )
  {
    v17 = 2147483651LL;
    goto LABEL_44;
  }
  v26 = a8;
  v27 = a5;
  v28 = (unsigned __int16 *)(v14 + 336);
  v17 = PpmIdleCheckCoordinatedDependencies(
          a1,
          v25,
          v23,
          *(_DWORD *)(v16 + 72) + v24,
          a4,
          a5,
          *(_DWORD *)(v16 + 124),
          *(_QWORD *)(v16 + 408),
          a8,
          v12,
          v28,
          &v31);
  if ( v17 )
  {
    goto LABEL_44;
  }
  if ( v31 != -1LL )
  {
    if ( v27 <= v31 )
    {
      v29 = v31 - v27;
    }
    else
    {
      v29 = 0LL;
    }
    if ( *(unsigned int *)(v16 + 76) > v29 )
    {
      v17 = 2147483662LL;
      goto LABEL_44;
    }
    if ( v13 )
    {
      *v13 = v31;
    }
  }
  if ( *v26 == -1 )
  {
    v17 = 2147483649LL;
    goto LABEL_44;
  }
  if ( (int)PpmIdleWaitForDependentTransitions((__int64)v28) < 0 )
  {
    v17 = 2147483653LL;
    goto LABEL_44;
  }
  if ( *(_DWORD *)(v16 + 448) )
  {
LABEL_25:
    v17 = 2147483652LL;
    goto LABEL_44;
  }
  return v17;
}

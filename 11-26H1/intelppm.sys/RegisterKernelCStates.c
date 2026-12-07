/*
 * XREFs of RegisterKernelCStates
 * Callers:
 *     RegisterKernelIdleStates
 * Callees:
 *     __security_check_cookie
 *     DecodeAcpi2CState
 */

__int64 __fastcall RegisterKernelCStates(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v6; // r15
  unsigned __int8 v7; // r13
  __int64 v8; // rcx
  void *v9; // rax
  void *v10; // rax
  unsigned int v11; // edx
  unsigned int v12; // r14d
  int v13; // eax
  __int64 v14; // r9
  int v15; // eax
  int v16; // eax
  __int64 v17; // r12
  __int64 v18; // rdx
  __int64 v19; // r12
  int v20; // ecx
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rdx
  char v24; // al
  unsigned int v25; // ecx
  char v27[8]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v28; // [rsp+38h] [rbp-48h] BYREF
  __int64 v29; // [rsp+40h] [rbp-40h]
  __int64 v30; // [rsp+48h] [rbp-38h]
  __int64 v31; // [rsp+50h] [rbp-30h]
  __int128 v32; // [rsp+58h] [rbp-28h] BYREF
  int v33; // [rsp+68h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 528);
  v29 = a1;
  v33 = 0;
  v27[0] = 0;
  v28 = 0LL;
  v6 = a1;
  v32 = 0LL;
  if ( !v3 || !*(_DWORD *)v3 )
  {
    return 3221225473LL;
  }
  *(_BYTE *)(a2 + 19) = 1;
  *(_QWORD *)(a2 + 24) = AcpiCStatePreselect;
  v7 = 1;
  *(_DWORD *)(a2 + 96) = 0;
  *(_QWORD *)(a2 + 40) = AcpiCStateAvailabilityCheck;
  *(_QWORD *)(a2 + 64) = AcpiCStateIdleExecute;
  *(_QWORD *)(a2 + 72) = AcpiCStateIdleComplete;
  *(_BYTE *)(a2 + 16) = 0;
  v8 = *(_QWORD *)(a1 + 280) & 0x2000007F000LL;
  v9 = AcpiCStateIsHalted;
  if ( v8 )
  {
    v9 = AcpiMwaitStateIsHalted;
  }
  *(_QWORD *)(a2 + 80) = v9;
  v10 = AcpiCStateIsHalted;
  if ( v8 )
  {
    v10 = AcpiWaitStateInitiateWake;
  }
  *(_QWORD *)(a2 + 88) = v10;
  *(_DWORD *)(a3 + 48) = 0;
  if ( *(_BYTE *)(v3 + 16) != 1 )
  {
    v32 = 0LL;
    HIWORD(v32) = 0;
    v33 = 0;
    LOBYTE(v32) = 127;
    BYTE12(v32) = 1;
    DecodeAcpi2CState(v6, (__int64)&v32, &v28, v27, a3 + 56);
    v7 = 2;
    *(_DWORD *)(a2 + 104) = *(_DWORD *)(a2 + 104) & 0x7FFFFD80 | 0xF | ((unsigned __int8)v27[0] << 31);
    *(_DWORD *)(a2 + 96) = 1;
    *(_DWORD *)(a3 + 48) = 1;
  }
  v11 = *(_DWORD *)v3;
  if ( *(_DWORD *)v3 )
  {
    v12 = 0;
    do
    {
      if ( v7 > 3u )
      {
        break;
      }
      v13 = *(unsigned __int8 *)(v3 + 20LL * v12 + 16);
      if ( (unsigned __int8)v13 > 3u )
      {
        v13 = 3;
      }
      if ( v13 == v7 )
      {
        if ( v12 + 1 < v11 )
        {
          do
          {
            v14 = v12 + 1;
            v15 = *(unsigned __int8 *)(v3 + 20 * v14 + 16);
            if ( (unsigned __int8)v15 > 3u )
            {
              v15 = 3;
            }
            if ( v15 != v7 )
            {
              break;
            }
            if ( *(_DWORD *)(v3 + 20 * v14 + 20) >= *(_DWORD *)(v3 + 20LL * v12 + 20) )
            {
              break;
            }
            v16 = v12++;
          }
          while ( v16 + 2 < v11 );
          v6 = v29;
        }
        v17 = *(unsigned int *)(a2 + 96);
        v30 = 88 * v17;
        v31 = 5LL * v12;
        v18 = v3 + 4 * (v31 + 1);
        *(_QWORD *)(a3 + v30 + 56) = v18;
        if ( (int)DecodeAcpi2CState(v6, v18, &v28, v27, 88 * v17 + a3 + 56) < 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v6 + 1112), 8u);
        }
        else
        {
          v19 = 32 * v17;
          v20 = *(_DWORD *)(a2 + v19 + 104) ^ ((unsigned __int8)*(_DWORD *)(a2 + v19 + 104) ^ (unsigned __int8)(8 * v7)) & 0x78 | 7;
          *(_DWORD *)(a2 + v19 + 104) = v20;
          v21 = v20 & 0x7FFFFFFF | ((unsigned __int8)v27[0] << 31);
          v22 = v30;
          *(_DWORD *)(a2 + v19 + 104) = v21;
          *(_DWORD *)(a2 + v19 + 104) = v21 ^ ((unsigned __int16)v21 ^ (unsigned __int16)(*(unsigned __int8 *)(a3 + v22 + 138) << 9)) & 0x200;
          if ( *(_BYTE *)(a3 + v22 + 138) )
          {
            *(_QWORD *)(a3 + 40) = *(_QWORD *)(a3 + v22 + 96);
          }
          v23 = v31;
          *(_DWORD *)(a2 + v19 + 108) = 10 * *(unsigned __int16 *)(v3 + 4 * v31 + 18);
          *(_DWORD *)(a2 + v19 + 116) = *(_DWORD *)(v3 + 4 * v23 + 20);
          ++*(_DWORD *)(a2 + 96);
          ++*(_DWORD *)(a3 + 48);
        }
      }
      else
      {
        --v12;
      }
      v11 = *(_DWORD *)v3;
      ++v12;
      ++v7;
    }
    while ( v12 < *(_DWORD *)v3 );
  }
  v24 = *(_BYTE *)(a3 + 48);
  v25 = 0;
  *(_BYTE *)(a3 + 20) = v24;
  if ( v24 )
  {
    do
    {
      *(_BYTE *)(a3 + v25 + 21) = v25;
      ++v25;
    }
    while ( v25 < *(unsigned __int8 *)(a3 + 20) );
  }
  return 0LL;
}

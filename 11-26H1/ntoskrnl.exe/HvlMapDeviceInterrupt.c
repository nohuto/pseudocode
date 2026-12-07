/*
 * XREFs of HvlMapDeviceInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memset_0
 */

__int64 __fastcall HvlMapDeviceInterrupt(__int64 a1, _OWORD *a2, __int64 a3, _OWORD *a4)
{
  __int64 v8; // rcx
  _QWORD *v9; // rsi
  _QWORD *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int16 v16; // bx
  __int64 v17; // rdx
  __int64 v19; // [rsp+20h] [rbp-E0h]
  __m256i v20; // [rsp+28h] [rbp-D8h] BYREF
  __m256i v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v23[33]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v24[112]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v25[288]; // [rsp+1F0h] [rbp+F0h] BYREF

  memset(&v20, 0, 28);
  memset(&v21, 0, 28);
  memset_0(&v22, 0, 0x108uLL);
  if ( a3 )
  {
    v22 = 2097153LL;
    memset_0(v23, 0, 0x100uLL);
    v8 = *(unsigned __int16 *)(a3 + 8);
    if ( (unsigned __int16)v22 <= (unsigned __int16)v8 )
    {
      if ( WORD1(v22) <= (unsigned __int16)v8 )
      {
        goto LABEL_6;
      }
      LOWORD(v22) = v8 + 1;
    }
    v23[v8] |= *(_QWORD *)a3;
  }
  while ( 1 )
  {
LABEL_6:
    v9 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v21, 2, (__int64)v24, 56LL, v19);
    v10 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v20, 1, (__int64)v25, 144LL);
    memset_0(v10, 0, 0x48uLL);
    *(_OWORD *)(v10 + 5) = *a2;
    *(_OWORD *)(v10 + 7) = a2[1];
    if ( a3 )
    {
      v11 = HvlpAffinityToHvProcessorSet((__int64)&v22, v10 + 8, (v20.m256i_i8[0] & 2) != 0 ? 64 : 4016);
      if ( v11 == -1 )
      {
        HvlpReleaseHypercallPage((unsigned int *)&v20, v12);
        v10 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v20, 1, 0LL, 0LL);
        memset_0(v10, 0, 0x48uLL);
        *(_OWORD *)(v10 + 5) = *a2;
        *(_OWORD *)(v10 + 7) = a2[1];
        v11 = HvlpAffinityToHvProcessorSet((__int64)&v22, v10 + 8, 0xFB0u);
      }
      *((_DWORD *)v10 + 15) |= 2u;
      v13 = v11 + 8;
      if ( (unsigned int)(v11 + 80) <= 0x48 )
      {
        v13 = 0;
      }
    }
    else
    {
      v13 = 0;
      *(_OWORD *)(v10 + 7) = 0LL;
    }
    v14 = v21.m256i_i64[3];
    *v10 = -1LL;
    v10[1] = a1;
    v19 = ((v13 << 14) + 114688) & 0x3FE0000 | 0x7CLL;
    v16 = HvcallInitiateHypercall(v19, v20.m256i_i64[3], v14);
    if ( !v16 )
    {
      *a4 = *(_OWORD *)v9;
    }
    HvlpReleaseHypercallPage((unsigned int *)&v20, v15);
    HvlpReleaseHypercallPage((unsigned int *)&v21, v17);
    if ( !HvlpHvStatusIsInsufficientMemory(v16) )
    {
      break;
    }
    if ( (int)HvlpHandleInsufficientMemory(v16) < 0 )
    {
      return 3221225626LL;
    }
  }
  return HvlpHvToNtStatus(v16);
}

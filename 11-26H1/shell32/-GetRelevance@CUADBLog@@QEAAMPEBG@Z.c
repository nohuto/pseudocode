/*
 * XREFs of ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x18008CD9C
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18008BFB0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008D0D4 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008D26C (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18008D324 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x18008D368 (-_Calculate_r0@CUACount@@IEAAMXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

float __fastcall CUADBLog::GetRelevance(CUADBLog *this, const unsigned __int16 *a2)
{
  float v4; // xmm7_4
  int v5; // eax
  int v6; // ecx
  int v7; // ebx
  int v8; // eax
  float v9; // xmm0_4
  int v10; // eax
  float v11; // xmm3_4
  int v12; // ecx
  float v13; // xmm2_4
  __int64 v14; // rdx
  float v15; // xmm1_4
  float v16; // xmm0_4
  _QWORD v18[2]; // [rsp+28h] [rbp-49h] BYREF
  int v19; // [rsp+38h] [rbp-39h] BYREF
  __int64 v20; // [rsp+3Ch] [rbp-35h]
  int v21; // [rsp+44h] [rbp-2Dh]
  _OWORD v22[2]; // [rsp+48h] [rbp-29h]
  __int64 v23; // [rsp+68h] [rbp-9h]
  int v24; // [rsp+70h] [rbp-1h]
  int v25; // [rsp+7Ch] [rbp+Bh]
  char *v26; // [rsp+80h] [rbp+Fh]
  int v27; // [rsp+88h] [rbp+17h]

  v4 = 0.0;
  memset_0(&v19, 0, 0x48uLL);
  v27 &= 0xFFFFFFF8;
  v22[0] = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
  v24 = -1;
  v22[1] = v22[0];
  v23 = *(_QWORD *)&v22[0];
  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  v18[0] = this;
  v18[1] = a2;
  v5 = CUADBLog::s_Nrw3Info(&v19, 72LL, v18);
  v6 = v27;
  v7 = v5;
  if ( v5 >= 0 )
  {
    v6 = v27 | 1;
    v27 |= 1u;
  }
  v26 = (char *)this + 1224;
  if ( (v6 & 1) != 0 )
  {
    v8 = v19;
  }
  else
  {
    v6 |= 1u;
    v20 = 0LL;
    v8 = -1;
    v27 = v6;
    v19 = -1;
    v21 = 0;
    v25 = 0;
  }
  if ( v8 == -1 )
    v27 = v6 | 2;
  if ( v8 < 0 )
    v8 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 153) + 8LL))((char *)this + 1224);
  v19 = v8;
  CUADBLog::_UnlockLong(this);
  if ( v7 >= 0 )
  {
    v9 = CUACount::_Calculate_r0((CUACount *)&v19);
    v10 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v26 + 56LL))(v26);
    v11 = FLOAT_1_0;
    v12 = v24;
    v13 = fminf(1.0, (float)v10 / (float)(int)g_dwSessTime) * v9;
    if ( v24 < 0 )
      return v13 / v11;
    v14 = 0LL;
    do
    {
      v15 = *((float *)v22 + v12);
      if ( v15 < 0.0 )
        break;
      --v12;
      v16 = flt_1806433D8[v14];
      if ( v12 < 0 )
        v12 = 9;
      v11 = v11 + v16;
      v14 = (unsigned int)(v14 + 1);
      v13 = v13 + (float)(v16 * v15);
    }
    while ( (unsigned int)v14 < 0xA );
    if ( v11 != 0.0 )
      return v13 / v11;
    return v13;
  }
  return v4;
}

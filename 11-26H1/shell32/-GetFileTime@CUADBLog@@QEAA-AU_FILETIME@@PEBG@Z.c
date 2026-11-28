/*
 * XREFs of ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x18008CC64
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18008BFB0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008D0D4 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008D26C (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18008D324 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct _FILETIME __fastcall CUADBLog::GetFileTime(CUADBLog *this, unsigned __int16 *a2, __int64 a3)
{
  int v6; // eax
  int v7; // ecx
  int v8; // ebx
  int v9; // eax
  _QWORD v11[2]; // [rsp+20h] [rbp-39h] BYREF
  int v12; // [rsp+30h] [rbp-29h] BYREF
  __int64 v13; // [rsp+34h] [rbp-25h]
  int v14; // [rsp+3Ch] [rbp-1Dh]
  __m128i si128; // [rsp+40h] [rbp-19h]
  __m128i v16; // [rsp+50h] [rbp-9h]
  __int64 v17; // [rsp+60h] [rbp+7h]
  int v18; // [rsp+68h] [rbp+Fh]
  __int64 v19; // [rsp+6Ch] [rbp+13h]
  int v20; // [rsp+74h] [rbp+1Bh]
  char *v21; // [rsp+78h] [rbp+1Fh]
  int v22; // [rsp+80h] [rbp+27h]

  *(_QWORD *)a2 = 0LL;
  memset_0(&v12, 0, 0x48uLL);
  v22 &= 0xFFFFFFF8;
  si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
  v18 = -1;
  v16 = si128;
  v17 = si128.m128i_i64[0];
  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  v11[0] = this;
  v11[1] = a3;
  v6 = CUADBLog::s_Nrw3Info(&v12, 72LL, v11);
  v7 = v22;
  v8 = v6;
  if ( v6 >= 0 )
  {
    v7 = v22 | 1;
    v22 |= 1u;
  }
  v21 = (char *)this + 1224;
  if ( (v7 & 1) != 0 )
  {
    v9 = v12;
  }
  else
  {
    v7 |= 1u;
    v13 = 0LL;
    v9 = -1;
    v22 = v7;
    v12 = -1;
    v14 = 0;
    v20 = 0;
  }
  if ( v9 == -1 )
    v22 = v7 | 2;
  if ( v9 < 0 )
    v9 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 153) + 8LL))((char *)this + 1224);
  v12 = v9;
  CUADBLog::_UnlockLong(this);
  if ( v8 >= 0 )
    *(_QWORD *)a2 = v19;
  return (struct _FILETIME)a2;
}

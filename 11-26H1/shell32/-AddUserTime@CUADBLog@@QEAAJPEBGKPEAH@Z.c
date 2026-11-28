/*
 * XREFs of ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18008B9D8
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C2C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18008BB30 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x18008BF38 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18008C9F4 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D134 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18008D6F8 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUADBLog::AddUserTime(CUADBLog *this, const unsigned __int16 *a2, unsigned int a3, int *a4)
{
  int v8; // ebx
  __m128i si128; // xmm0
  unsigned int v10; // eax
  _QWORD v12[2]; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v13[12]; // [rsp+30h] [rbp-49h] BYREF
  int v14; // [rsp+3Ch] [rbp-3Dh]
  __m128i v15; // [rsp+40h] [rbp-39h]
  __m128i v16; // [rsp+50h] [rbp-29h]
  __int64 v17; // [rsp+60h] [rbp-19h]
  int v18; // [rsp+68h] [rbp-11h]
  __int64 v19; // [rsp+78h] [rbp-1h]
  unsigned int v20; // [rsp+80h] [rbp+7h]

  *a4 = 0;
  v8 = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort(this) )
  {
    memset_0(v13, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
    v20 &= 0xFFFFFFF8;
    v17 = si128.m128i_i64[0];
    v18 = -1;
    v15 = si128;
    v16 = si128;
    CUADBLog::_GetCountWithDefault(this, a2, 1, (struct CUACount *)v13);
    v14 += a3;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, a3);
    CUADBLog::_CheckUpdateNMax(this, a2, (struct CUACount *)v13);
    v12[0] = this;
    v12[1] = a2;
    if ( (v20 & 4) != 0 && off_180721130 )
    {
      v8 = off_180721130(v13, 0x48u, (struct NRWINFO *)v12);
      if ( v8 < 0 )
        goto LABEL_6;
      v10 = v20 & 0xFFFFFFFB;
    }
    else
    {
      v8 = off_180721128[0](v13, 72u, (struct NRWINFO *)v12);
      if ( v8 < 0 )
      {
LABEL_6:
        *a4 = CUADBLog::_CheckSessionExpired(this);
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
        return (unsigned int)v8;
      }
      v10 = v20;
    }
    v20 = v10 & 0xFFFFFFFD;
    CUADBLog::_SaveSession(this);
    goto LABEL_6;
  }
  return (unsigned int)v8;
}

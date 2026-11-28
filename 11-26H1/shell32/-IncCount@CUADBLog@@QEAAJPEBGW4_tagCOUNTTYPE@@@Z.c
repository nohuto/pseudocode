/*
 * XREFs of ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x18008BCC0
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C2C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180088DE0 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?UpdateFileTime@CUACount@@QEAAXXZ @ 0x18008A354 (-UpdateFileTime@CUACount@@QEAAXXZ.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18008BB30 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x18008BF38 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008D26C (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18008D6F8 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18016BD2C (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUADBLog::IncCount(__int64 a1, const unsigned __int16 *a2, int a3)
{
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // edx
  int v10; // eax
  unsigned int v11; // eax
  const struct FNNRW3 *v13; // r8
  __int64 v14; // [rsp+20h] [rbp-59h] BYREF
  const wchar_t *v15; // [rsp+28h] [rbp-51h]
  _QWORD v16[2]; // [rsp+30h] [rbp-49h] BYREF
  int v17; // [rsp+40h] [rbp-39h] BYREF
  __int64 v18; // [rsp+44h] [rbp-35h]
  int v19; // [rsp+4Ch] [rbp-2Dh]
  __m128i si128; // [rsp+50h] [rbp-29h]
  __m128i v21; // [rsp+60h] [rbp-19h]
  __int64 v22; // [rsp+70h] [rbp-9h]
  int v23; // [rsp+78h] [rbp-1h]
  int v24; // [rsp+84h] [rbp+Bh]
  __int64 v25; // [rsp+88h] [rbp+Fh]
  unsigned int v26; // [rsp+90h] [rbp+17h]

  v6 = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort((CUADBLog *)a1) )
  {
    memset_0(&v17, 0, 0x48uLL);
    v26 &= 0xFFFFFFF8;
    si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
    v23 = -1;
    v21 = si128;
    v22 = si128.m128i_i64[0];
    CUADBLog::_LoadSession((CUADBLog *)a1);
    v14 = a1;
    v15 = a2;
    if ( (int)CUADBLog::s_Nrw3Info(&v17, 72LL, &v14) >= 0
      || (v15 = L"UEME_CTLCUACount:ctor", (int)CUADBLog::s_Nrw3Info(&v17, 72LL, &v14) >= 0) )
    {
      v7 = v26 | 1;
      v26 |= 1u;
    }
    else
    {
      CUACount::Initialize((CUACount *)&v17, (struct IUASession *)(a1 + 1224));
      v17 = -1;
      CUACount::SaveTo((CUACount *)&v17, 1, v13, (struct NRWINFO *)&v14);
      v7 = v26;
    }
    v8 = a1 + 1224;
    v25 = a1 + 1224;
    if ( (v7 & 1) != 0 )
    {
      v9 = v17;
    }
    else
    {
      v7 |= 1u;
      v18 = 0LL;
      v9 = -1;
      v26 = v7;
      v17 = -1;
      v19 = 0;
      v24 = 0;
    }
    if ( v9 == -1 )
      v26 = v7 | 2;
    if ( v9 < 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v8 = v25;
      v9 = v10;
    }
    v17 = v9;
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        ++HIDWORD(v18);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, 1LL);
      }
    }
    else
    {
      LODWORD(v18) = v18 + 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 16LL))(v8, 1LL);
      CUACount::UpdateFileTime((CUACount *)&v17);
    }
    CUADBLog::_CheckUpdateNMax((CUADBLog *)a1, a2, (struct CUACount *)&v17);
    v16[0] = a1;
    v16[1] = a2;
    if ( (v26 & 4) != 0 && off_180721130 )
    {
      v6 = off_180721130(&v17, 0x48u, (struct NRWINFO *)v16);
      if ( v6 < 0 )
        goto LABEL_17;
      v11 = v26 & 0xFFFFFFFB;
    }
    else
    {
      v6 = off_180721128[0](&v17, 72u, (struct NRWINFO *)v16);
      if ( v6 < 0 )
      {
LABEL_17:
        LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
        return (unsigned int)v6;
      }
      v11 = v26;
    }
    v26 = v11 & 0xFFFFFFFD;
    CUADBLog::_SaveSession((CUADBLog *)a1);
    goto LABEL_17;
  }
  return (unsigned int)v6;
}

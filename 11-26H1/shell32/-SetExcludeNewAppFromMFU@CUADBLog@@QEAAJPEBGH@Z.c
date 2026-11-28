/*
 * XREFs of ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1805170D0
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1805163A0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18008BB30 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x18008BF38 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D134 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18016BD2C (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z @ 0x1801A66D4 (-GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180516B4C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x180517500 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 */

__int64 __fastcall CUADBLog::SetExcludeNewAppFromMFU(CUADBLog *this, unsigned __int16 *a2, int a3)
{
  int v6; // r15d
  __m128i si128; // xmm0
  int CountWithDefault; // edi
  int Count; // eax
  const struct FNNRW3 *v10; // r8
  int v11; // edx
  _QWORD v14[2]; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v15[12]; // [rsp+30h] [rbp-39h] BYREF
  int v16; // [rsp+3Ch] [rbp-2Dh]
  __m128i v17; // [rsp+40h] [rbp-29h]
  __m128i v18; // [rsp+50h] [rbp-19h]
  __int64 v19; // [rsp+60h] [rbp-9h]
  int v20; // [rsp+68h] [rbp-1h]
  int v21; // [rsp+74h] [rbp+Bh]
  int v22; // [rsp+80h] [rbp+17h]

  if ( !(unsigned int)CUADBLog::_TryLockShort(this) )
    return (unsigned int)CUADBLog::_QueueDeleteOrRename(this, a3 != 0 ? 2 : 0, a2, 0LL);
  v6 = 0;
  memset_0(v15, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
  v22 &= 0xFFFFFFF8;
  v19 = si128.m128i_i64[0];
  v20 = -1;
  v17 = si128;
  v18 = si128;
  CountWithDefault = CUADBLog::_GetCountWithDefault(this, a2, 0, (struct CUACount *)v15);
  if ( CountWithDefault >= 0 )
  {
    Count = CUACount::GetCount((__int64)v15, 0);
    v11 = 1;
    if ( Count || (unsigned int)CUACount::GetCount((__int64)v15, 1) || v16 )
      v6 = v11;
    v21 = a3;
    v14[0] = this;
    v14[1] = a2;
    CountWithDefault = CUACount::SaveTo((CUACount *)v15, v11, v10, (struct NRWINFO *)v14);
    if ( CountWithDefault >= 0 )
      CUADBLog::_SaveSession(this);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( v6 )
    return (unsigned int)CUADBLog::DeleteEntry2(this, a2, 0);
  return (unsigned int)CountWithDefault;
}

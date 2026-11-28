/*
 * XREFs of ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180008AF8
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180008890 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180008F40 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?GetRelevance@CUACount@@QEAAMXZ @ 0x18000919C (-GetRelevance@CUACount@@QEAAMXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

float __fastcall CUADBLog::GetRelevance(BOOL SecuritySet, const unsigned __int16 *a2)
{
  float v4; // xmm6_4
  char *v5; // rdi
  __int64 i; // rcx
  _BYTE v8[16]; // [rsp+20h] [rbp-88h] BYREF
  char v9; // [rsp+30h] [rbp-78h] BYREF
  int v10; // [rsp+58h] [rbp-50h]
  int v11; // [rsp+70h] [rbp-38h]

  v4 = 0.0;
  memset_0(v8, 0, 0x48uLL);
  v10 = -1;
  v5 = &v9;
  for ( i = 10LL; i; --i )
  {
    *(_DWORD *)v5 = -1082130432;
    v5 += 4;
  }
  v11 &= 0xFFFFFFF8;
  if ( !(unsigned int)CUADBLog::_LockedGetCountWithDefault(SecuritySet, a2, 0, (struct CUACount *)v8) )
    return CUACount::GetRelevance((CUACount *)v8);
  return v4;
}

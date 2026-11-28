/*
 * XREFs of ?_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z @ 0x180390DE0
 * Callers:
 *     ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x180390170 (-OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPackageInstallStateStore::_GetInstallationError(CPackageInstallStateStore *this, int a2)
{
  unsigned int v3; // edx
  unsigned int i; // eax
  _OWORD v6[6]; // [rsp+0h] [rbp-78h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v3 = -2147023293;
  v6[0] = _mm_load_si128((const __m128i *)&_xmm);
  v6[1] = _mm_load_si128((const __m128i *)&_xmm);
  v6[3] = _mm_load_si128((const __m128i *)&_xmm);
  v6[2] = _mm_load_si128((const __m128i *)&_xmm);
  v6[5] = _mm_load_si128((const __m128i *)&_xmm);
  v6[4] = _mm_load_si128((const __m128i *)&_xmm);
  v7 = -1069600752;
  v8 = -1069600752;
  for ( i = 0; i < 0xD; ++i )
  {
    if ( *((_DWORD *)v6 + 2 * (int)i) == a2 )
      return *((unsigned int *)v6 + 2 * (int)i + 1);
  }
  return v3;
}

/*
 * XREFs of ?_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z @ 0x180390D1C
 * Callers:
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x180390A90 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::_GetImageExtension(
        CPackageInstallStateStore *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v3; // r10
  unsigned __int16 *v4; // r9
  __int64 v5; // r11
  unsigned __int16 *v7; // r8
  __int64 result; // rax

  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  while ( 1 )
  {
    v7 = &a2[v5];
    if ( !*v7 )
      break;
    if ( *v7 != 32 )
    {
      if ( *v7 == 46 )
      {
        v4 = v3;
        v3 = &a2[v5];
        goto LABEL_8;
      }
      if ( *v7 != 47 && *v7 != 92 )
        goto LABEL_8;
    }
    v4 = 0LL;
    v3 = 0LL;
LABEL_8:
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 >= 0x8000 )
      return StringCchCopyW(a3, 0xAuLL, L"img");
  }
  if ( !v3 || !v3[1] )
    return StringCchCopyW(a3, 0xAuLL, L"img");
  if ( !v4 || !v4[1] || (*v3 = 0, result = StringCchCopyW(a3, 0xAuLL, v4 + 1), *v3 = 46, (int)result < 0) )
  {
    result = StringCchCopyW(a3, 0xAuLL, v3 + 1);
    if ( (int)result < 0 )
      return StringCchCopyW(a3, 0xAuLL, L"img");
  }
  return result;
}

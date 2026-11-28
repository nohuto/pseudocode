/*
 * XREFs of ?_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z @ 0x1803CAA80
 * Callers:
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803CA6A8 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::_GetImageExtension(
        CPackageInstallStateStore *this,
        unsigned __int16 *a2,
        char *a3)
{
  unsigned __int16 *v4; // rbx
  unsigned __int16 *v5; // r10
  unsigned int v6; // r9d
  unsigned __int16 *v7; // r11
  __int64 result; // rax

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = a2;
  while ( *v7 )
  {
    if ( *v7 != 32 )
    {
      if ( *v7 == 46 )
      {
        v5 = v4;
        v4 = &a2[v6];
        goto LABEL_8;
      }
      if ( *v7 != 47 && *v7 != 92 )
        goto LABEL_8;
    }
    v5 = 0LL;
    v4 = 0LL;
LABEL_8:
    ++v6;
    ++v7;
    if ( v6 >= 0x8000 )
      break;
  }
  if ( v6 >= 0x8000 || !v4 || !v4[1] )
    return StringCchCopyW(a3, 10LL, (char *)L"img");
  if ( !v5 || !v5[1] || (*v4 = 0, result = StringCchCopyW(a3, 10LL, (char *)v5 + 2), *v4 = 46, (int)result < 0) )
  {
    result = StringCchCopyW(a3, 10LL, (char *)v4 + 2);
    if ( (int)result < 0 )
      return StringCchCopyW(a3, 10LL, (char *)L"img");
  }
  return result;
}

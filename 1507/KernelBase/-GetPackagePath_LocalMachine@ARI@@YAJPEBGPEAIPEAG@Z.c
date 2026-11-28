/*
 * XREFs of ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18006E8F8
 * Callers:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180030E38 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x180030F8C (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 */

LSTATUS __fastcall ARI::GetPackagePath_LocalMachine(const WCHAR *this, DWORD *a2, BYTE *a3, unsigned __int16 *a4)
{
  LSTATUS result; // eax
  unsigned __int16 *v7; // r9
  LSTATUS v8; // ebx
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, this, 0, 0x20019u, &hKey);
  if ( !result )
  {
    v8 = ARI::GetPackagePath_Read((ARI *)hKey, a2, a3, v7);
    RegCloseKey(hKey);
    return v8;
  }
  return result;
}

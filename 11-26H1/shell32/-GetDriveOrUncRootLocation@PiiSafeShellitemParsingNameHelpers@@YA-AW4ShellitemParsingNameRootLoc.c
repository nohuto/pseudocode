/*
 * XREFs of ?GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA?AW4ShellitemParsingNameRootLoc@@PEBG@Z @ 0x18024331C
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800B7F04 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     ?GetDriveTypeFromPath@PiiSafeShellitemParsingNameHelpers@@YAIPEBG@Z @ 0x180242A20 (-GetDriveTypeFromPath@PiiSafeShellitemParsingNameHelpers@@YAIPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802E3D48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NW4R.c)
 */

char __fastcall PiiSafeShellitemParsingNameHelpers::GetDriveOrUncRootLocation(
        PiiSafeShellitemParsingNameHelpers *a1,
        __int64 a2)
{
  const unsigned __int16 *v3; // rdx
  int DriveTypeFromPath; // eax
  int DriveNumberW; // ebx
  char result; // al
  bool v7; // zf
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58459845>::__private_IsEnabled(
    &`wil::Feature<__WilFeatureTraits_Feature_58459845>::GetImpl'::`2'::impl,
    a2);
  if ( !a1 || !*(_WORD *)a1 )
    return 1;
  DriveTypeFromPath = PiiSafeShellitemParsingNameHelpers::GetDriveTypeFromPath(a1, v3);
  if ( DriveTypeFromPath == 3 )
  {
    memset_0(Buffer, 0, 0x208uLL);
    if ( GetWindowsDirectoryW(Buffer, 0x104u) )
    {
      DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
      return (DriveNumberW != PathGetDriveNumberW(Buffer)) - 116;
    }
    return 1;
  }
  if ( DriveTypeFromPath == 2 )
    return -3;
  v7 = DriveTypeFromPath == 4;
  result = -2;
  if ( !v7 )
    return 1;
  return result;
}

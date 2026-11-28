/*
 * XREFs of ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x1805547A8
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180377D60 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x1805532CC (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x180553800 (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180553894 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x180553974 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180553AD4 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180554654 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 */

bool __fastcall IsNCBAvailableForApp(const WCHAR *a1, const WCHAR *a2)
{
  const WCHAR *v2; // rdi
  bool v3; // si
  int NCBAvailableEntries; // eax
  unsigned int v5; // ebx
  struct REGISTERED_NCB_ENTRY *v6; // r14
  __int64 v7; // rdi
  int v8; // eax
  struct ILockScreenApplicationManager *v10; // [rsp+30h] [rbp-10h] BYREF
  struct IBackgroundTaskCapability *ppv; // [rsp+70h] [rbp+30h] BYREF
  LPCWCH lpString1; // [rsp+78h] [rbp+38h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  struct REGISTERED_NCB_ENTRY *v14; // [rsp+88h] [rbp+48h] BYREF

  lpString1 = a2;
  pv = 0LL;
  v2 = a1;
  if ( (int)GetParentAppId(a1, 0LL, (LARGE_INTEGER *)&pv) >= 0 )
    v2 = (const WCHAR *)pv;
  v3 = 0;
  if ( CoCreateInstance(
         &CLSID_BackgroundTaskCapability,
         0LL,
         1u,
         &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
         (LPVOID *)&ppv) >= 0 )
  {
    if ( IsAppNCBCapable(ppv, v2)
      && CoCreateInstance(
           &CLSID_LockScreenApplicationManager,
           0LL,
           1u,
           &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
           (LPVOID *)&v10) >= 0 )
    {
      if ( (int)GetRegisteredNCBEntries(ppv, v10, 0LL, &v14, (unsigned int *)&lpString1) >= 0 )
      {
        NCBAvailableEntries = GetNCBAvailableEntries();
        v5 = (unsigned int)lpString1;
        if ( (_DWORD)lpString1 == NCBAvailableEntries )
        {
          if ( (int)GetPackageFullNameFromAppId(v2, (LARGE_INTEGER *)&lpString1) >= 0 )
          {
            v6 = v14;
            v7 = 0LL;
            do
            {
              if ( (unsigned int)v7 >= v5 )
                break;
              v8 = CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v6 + 5 * v7), -1, 1);
              v3 = v8 == 2;
              v7 = (unsigned int)(v7 + 1);
            }
            while ( v8 != 2 );
            CoTaskMemFree_0((LPVOID)lpString1);
          }
        }
        else
        {
          v3 = 1;
        }
        FreeRegisteredNCBEntries((LPVOID **)&v14, v5);
      }
      (*(void (__fastcall **)(struct ILockScreenApplicationManager *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree_0(pv);
  return v3;
}

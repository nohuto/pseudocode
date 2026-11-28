/*
 * XREFs of ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180397BF0
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025EDD0 (-AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@Applicat.c)
 * Callees:
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x1800AFF40 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x1800AFFCC (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1800B1100 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     CoCreateInstance_0 @ 0x18010775E (CoCreateInstance_0.c)
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 *     ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x1803969C8 (-FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetNCBAvailableEntries@@YAIXZ @ 0x180396EF8 (-GetNCBAvailableEntries@@YAIXZ.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180396F90 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall IsNCBAvailableForApp(const WCHAR *a1, const unsigned __int16 *a2)
{
  const WCHAR *v2; // rbx
  int ParentAppId; // eax
  char v4; // di
  struct REGISTERED_NCB_ENTRY *v5; // r14
  __int64 i; // rbx
  struct ILockScreenApplicationManager *v8; // [rsp+30h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-10h] BYREF
  struct IBackgroundTaskCapability *ppv; // [rsp+70h] [rbp+28h] BYREF
  const unsigned __int16 *v11; // [rsp+78h] [rbp+30h] BYREF
  LPCWCH lpString1; // [rsp+80h] [rbp+38h] BYREF
  struct REGISTERED_NCB_ENTRY *v13; // [rsp+88h] [rbp+40h] BYREF

  v11 = a2;
  pv = 0LL;
  v2 = a1;
  ParentAppId = GetParentAppId(a1, 0LL, (unsigned __int16 **)&pv);
  ppv = 0LL;
  if ( ParentAppId >= 0 )
    v2 = (const WCHAR *)pv;
  v4 = 0;
  if ( CoCreateInstance_0(
         &CLSID_BackgroundTaskCapability,
         0LL,
         1u,
         &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
         (LPVOID *)&ppv) >= 0 )
  {
    if ( IsAppNCBCapable(ppv, v2) )
    {
      v8 = 0LL;
      if ( CoCreateInstance_0(
             &CLSID_LockScreenApplicationManager,
             0LL,
             1u,
             &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
             (LPVOID *)&v8) >= 0 )
      {
        v13 = 0LL;
        LODWORD(v11) = 0;
        if ( (int)GetRegisteredNCBEntries(ppv, v8, 0LL, &v13, (unsigned int *)&v11) >= 0 )
        {
          if ( (_DWORD)v11 == (unsigned int)GetNCBAvailableEntries() )
          {
            lpString1 = 0LL;
            if ( (int)GetPackageFullNameFromAppId(v2, (unsigned __int16 **)&lpString1) >= 0 )
            {
              v5 = v13;
              for ( i = 0LL; (unsigned int)i < (unsigned int)v11; i = (unsigned int)(i + 1) )
              {
                if ( CompareStringOrdinal(lpString1, -1, *((LPCWCH *)v5 + 5 * i), -1, 1) == 2 )
                {
                  v4 = 1;
                  break;
                }
                v4 = 0;
              }
              CoTaskMemFree_0((LPVOID)lpString1);
            }
          }
          else
          {
            v4 = 1;
          }
          FreeRegisteredNCBEntries((LPVOID **)&v13, (unsigned int)v11);
        }
        (*(void (__fastcall **)(struct ILockScreenApplicationManager *))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    (*(void (__fastcall **)(struct IBackgroundTaskCapability *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CoTaskMemFree_0(pv);
  return v4;
}

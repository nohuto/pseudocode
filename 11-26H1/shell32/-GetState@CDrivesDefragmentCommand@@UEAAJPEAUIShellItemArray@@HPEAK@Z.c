/*
 * XREFs of ?GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1801C0310
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AEAAJXZ @ 0x1801C04EC (-_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AEAAJXZ.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x1801CE0DC (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ @ 0x18021E8BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61203640@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDrivesDefragmentCommand::GetState(
        CDrivesDefragmentCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int *v8; // rsi
  int v10; // ebx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64, LPCWSTR *); // rbx
  UINT DriveTypeW; // eax
  char IsEnabled; // al
  const WCHAR *v15; // rcx
  LPCWSTR lpRootPathName; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+28h] [rbp-18h] BYREF
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF

  *a4 = 1;
  v8 = (int *)((char *)this + 584);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl) )
  {
    *((_WORD *)this + 32) = 0;
    *v8 = -1;
    if ( !a3 )
      return 2147483658LL;
  }
  v10 = 0;
  v17 = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl) )
    *v8 = -1;
  if ( a2 )
  {
    v10 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v17);
    if ( v10 >= 0 )
    {
      if ( v17 )
      {
        v18 = 0LL;
        v10 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a2->lpVtbl->GetItemAt)(
                a2,
                0LL,
                &v18);
        if ( v10 < 0 )
        {
LABEL_17:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
          goto LABEL_18;
        }
        lpRootPathName = 0LL;
        v11 = v18;
        v12 = *(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v18 + 40LL);
        CoTaskMemFree(0LL);
        v10 = v12(v11, 2147844096LL, &lpRootPathName);
        if ( v10 >= 0 )
        {
          DriveTypeW = GetDriveTypeW(lpRootPathName);
          if ( (unsigned int)CDrives_EnablePropertiesTools(lpRootPathName, DriveTypeW) )
          {
            IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl);
            v15 = lpRootPathName;
            if ( !IsEnabled )
            {
LABEL_15:
              *v8 = PathGetDriveNumberW(v15);
              *a4 = 0;
              goto LABEL_16;
            }
            if ( PathIsRootW(lpRootPathName) )
            {
              v15 = lpRootPathName;
              goto LABEL_15;
            }
          }
        }
LABEL_16:
        CoTaskMemFree((LPVOID)lpRootPathName);
        goto LABEL_17;
      }
    }
  }
LABEL_18:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203640>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61203640>::GetImpl'::`2'::impl)
    && *v8 < 0
    || (int)CDrivesDefragmentCommand::_CheckAndGetDefragmentPath((CDrivesDefragmentCommand *)((char *)this - 16)) < 0 )
  {
    *a4 = 1;
  }
  return (unsigned int)v10;
}

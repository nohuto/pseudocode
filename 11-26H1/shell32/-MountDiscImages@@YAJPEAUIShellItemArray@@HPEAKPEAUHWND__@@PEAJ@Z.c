/*
 * XREFs of ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z @ 0x180477B20
 * Callers:
 *     ?Mount@CElevatableDiscImageMount@@UEAAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x180477750 (-Mount@CElevatableDiscImageMount@@UEAAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     MountCheckedImages @ 0x18047795C (MountCheckedImages.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x180477ED0 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x180267FDC (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x1804768C4 (-GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NXZ @ 0x180478BBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MountDiscImages(struct IShellItem *a1, int a2, unsigned int *a3, HWND a4, int *a5)
{
  unsigned int v6; // r14d
  int DriveLetterFromVirtualDiskImageFile; // ebx
  int v8; // r13d
  int v9; // esi
  void *v10; // rdi
  struct IShellItem *v11; // r12
  unsigned int *v12; // r15
  void *v13; // rax
  HWND v14; // r15
  unsigned int v15; // eax
  int *v16; // r12
  bool v17; // r14
  bool v19; // [rsp+30h] [rbp-D0h]
  bool v20; // [rsp+31h] [rbp-CFh] BYREF
  int v21; // [rsp+34h] [rbp-CCh]
  unsigned int *v22; // [rsp+38h] [rbp-C8h]
  unsigned __int16 *v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h]
  __int64 v25; // [rsp+50h] [rbp-B0h]
  void *v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h]
  __int64 v28; // [rsp+68h] [rbp-98h]
  HWND hWnd; // [rsp+70h] [rbp-90h]
  int *v30; // [rsp+78h] [rbp-88h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v32; // [rsp+F0h] [rbp-10h] BYREF
  struct IShellItem *v33; // [rsp+F8h] [rbp-8h] BYREF

  hWnd = a4;
  v22 = a3;
  v21 = a2;
  v33 = a1;
  v30 = a5;
  v6 = 0;
  v32 = 0;
  DriveLetterFromVirtualDiskImageFile = ((__int64 (__fastcall *)(struct IShellItem *, unsigned int *))a1->lpVtbl->Compare)(
                                          a1,
                                          &v32);
  if ( DriveLetterFromVirtualDiskImageFile >= 0 )
  {
    v8 = 0;
    v9 = 0;
    v10 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v19 = 1;
    SetAppStartingCursor(a4, 1LL);
    v11 = v33;
    v12 = v22;
    do
    {
      if ( v6 >= v32 )
        break;
      v33 = 0LL;
      DriveLetterFromVirtualDiskImageFile = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, struct IShellItem **))v11->lpVtbl[1].QueryInterface)(
                                              v11,
                                              v6,
                                              &v33);
      if ( DriveLetterFromVirtualDiskImageFile >= 0 )
      {
        v9 = MountDiscImage(v33, v21, v12);
        if ( v9 < 0 )
        {
          if ( v9 == -2147023446 )
            DriveLetterFromVirtualDiskImageFile = -2147023446;
        }
        else
        {
          v23 = 0LL;
          v24 = 0LL;
          v25 = 0LL;
          v20 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v23);
          v24 = -1LL;
          v25 = -1LL;
          DriveLetterFromVirtualDiskImageFile = GetDriveLetterFromVirtualDiskImageFile(v33, &v23, &v20);
          if ( DriveLetterFromVirtualDiskImageFile >= 0 )
          {
            v13 = v23;
            v22 = (unsigned int *)v23;
            if ( v23 && !v20 )
              ++v8;
            if ( !v6 )
            {
              v23 = 0LL;
              v25 = 0LL;
              v24 = 0LL;
              if ( v10 )
              {
                CoTaskMemFree(v10);
                v13 = v22;
              }
              v10 = v13;
              v26 = v13;
              v28 = -1LL;
              v27 = -1LL;
              v19 = v20;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v23);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v33);
      ++v6;
    }
    while ( DriveLetterFromVirtualDiskImageFile >= 0 );
    v14 = hWnd;
    SetAppStartingCursor(hWnd, 0LL);
    v15 = v32;
    v16 = v30;
    if ( v8 == v32 )
    {
      if ( DriveLetterFromVirtualDiskImageFile >= 0 )
        goto LABEL_37;
    }
    else
    {
      if ( v8 )
      {
        DriveLetterFromVirtualDiskImageFile = 1;
LABEL_37:
        v17 = v19;
LABEL_38:
        if ( !v21 )
        {
          if ( v15 == 1 )
          {
            if ( v10 && !v17 )
            {
              *(_QWORD *)&pExecInfo.cbSize = 112LL;
              pExecInfo.hwnd = v14;
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = (LPCWSTR)v10;
              *(_OWORD *)&pExecInfo.lpParameters = 0LL;
              *(_QWORD *)&pExecInfo.nShow = 5LL;
              memset(&pExecInfo.hInstApp, 0, 56);
              ShellExecuteExW(&pExecInfo);
            }
          }
          else if ( v15 )
          {
            ShellExecuteW(v14, 0LL, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}", 0LL, 0LL, 5);
          }
        }
        goto LABEL_45;
      }
      if ( v32 <= 1 )
      {
        if ( v9 >= 0 )
        {
          if ( DriveLetterFromVirtualDiskImageFile >= 0 )
          {
            v17 = v19;
            if ( v19 )
            {
              if ( v9 != 1 )
                goto LABEL_38;
              ShellMessageBoxW(g_hinst, v14, (LPCWSTR)0x7D3B, (LPCWSTR)0x7D30, 0x10u);
              if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl)
                && v16 )
              {
                *v16 = -2147024684;
              }
            }
            else
            {
              if ( v10 )
                goto LABEL_38;
              ShellMessageBoxW(g_hinst, v14, (LPCWSTR)0x7D3A, (LPCWSTR)0x7D30, 0x10u);
              if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl)
                && v16 )
              {
                *v16 = -2147024771;
              }
            }
            v15 = v32;
            goto LABEL_38;
          }
        }
        else
        {
          DriveLetterFromVirtualDiskImageFile = v9;
        }
      }
      else
      {
        DriveLetterFromVirtualDiskImageFile = -2147467259;
      }
    }
LABEL_45:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
  }
  return (unsigned int)DriveLetterFromVirtualDiskImageFile;
}

/*
 * XREFs of ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18009BD1C
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18009C114 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnDPIChanged@CProperTreeHost@@UEAAJXZ @ 0x1803E50F0 (-OnDPIChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x18000AEA0 (ImageList_Destroy.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ImageList_Create @ 0x180060FC0 (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x180061058 (ImageList_ReplaceIcon.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800B1968 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::SetupPinnedImageList(CProperTreeHost *this, HWND a2)
{
  int v3; // ebx
  struct _IMAGELIST *v4; // rdi
  HMODULE Library; // rbp
  HICON ImageW; // rsi
  int v7; // eax
  HICON v8; // r15
  DWORD LastError; // ebx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  __int64 v15; // rdx
  int cy; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  SHLogicalToPhysicalDPIMetric(a2, 49, &cy);
  v3 = cy;
  v4 = ImageList_Create(cy, cy, 0x21u, 2, 2);
  if ( !v4 )
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x19D,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL);
    return v12;
  }
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v3, v3, 0);
  if ( ImageList_ReplaceIcon(v4, -1, ImageW) == -1 )
  {
    v14 = 423LL;
LABEL_22:
    v12 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_11;
  }
  v7 = ImageList_ReplaceIcon(v4, -1, ImageW);
  *((_DWORD *)this + 143) = v7;
  if ( v7 == -1 )
  {
    v14 = 426LL;
    goto LABEL_22;
  }
  v8 = (HICON)LoadImageW(Library, (LPCWSTR)0x13ED, 1u, v3, v3, 0);
  if ( ImageW )
  {
    LastError = GetLastError();
    DestroyIcon(ImageW);
    SetLastError(LastError);
  }
  ImageW = v8;
  v10 = ImageList_ReplaceIcon(v4, -1, v8);
  *((_DWORD *)this + 142) = v10;
  if ( v10 == -1 )
  {
    v14 = 430LL;
    goto LABEL_22;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
  v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 51))(
          *((_QWORD *)this + 51),
          &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef181,
          &v17);
  v12 = v11;
  if ( v11 < 0 )
  {
    v15 = 433LL;
LABEL_25:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_10;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, struct _IMAGELIST *))(*(_QWORD *)v17 + 48LL))(v17, v4);
  v12 = v11;
  if ( v11 < 0 )
  {
    v15 = 436LL;
    goto LABEL_25;
  }
  v4 = 0LL;
  v12 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
LABEL_11:
  if ( ImageW )
    DestroyIcon(ImageW);
  if ( Library )
    FreeLibrary(Library);
  if ( v4 )
    ImageList_Destroy(v4);
  return v12;
}

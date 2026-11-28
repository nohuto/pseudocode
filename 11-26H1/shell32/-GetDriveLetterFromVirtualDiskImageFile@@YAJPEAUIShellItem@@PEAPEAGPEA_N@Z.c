/*
 * XREFs of ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x1804768C4
 * Callers:
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z @ 0x180477B20 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x180476B1C (-GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x1804788C4 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetDriveLetterFromVirtualDiskImageFile(struct IShellItem *a1, unsigned __int16 **a2, bool *a3)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int ImageFileInfo; // ebx
  __int64 v8; // rdx
  DWORD LogicalDrives; // esi
  __int64 v10; // rcx
  unsigned int v11; // edi
  bool v13; // [rsp+20h] [rbp-89h] BYREF
  bool v14; // [rsp+21h] [rbp-88h] BYREF
  struct _BY_HANDLE_FILE_INFORMATION v15; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int16 *v16; // [rsp+70h] [rbp-39h] BYREF
  __int64 v17; // [rsp+78h] [rbp-31h]
  __int64 v18; // [rsp+80h] [rbp-29h]
  struct _BY_HANDLE_FILE_INFORMATION v19; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int16 v20[4]; // [rsp+C0h] [rbp+17h] BYREF
  __int64 v21; // [rsp+C8h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  GetDisplayName = a1->lpVtbl->GetDisplayName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v16);
  v17 = -1LL;
  v18 = -1LL;
  ImageFileInfo = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned __int16 **))GetDisplayName)(
                    a1,
                    2147844096LL,
                    &v16);
  if ( ImageFileInfo >= 0 )
  {
    memset(&v19, 0, sizeof(v19));
    ImageFileInfo = GetImageFileInfo(v16, &v19);
    if ( ImageFileInfo >= 0 )
    {
      LogicalDrives = GetLogicalDrives();
      *(_QWORD *)v20 = 0x5C002E005C005CLL;
      v21 = 0x5C003A0043LL;
      v14 = 0;
      LOBYTE(v10) = 0;
      v13 = 0;
      v11 = 2;
      do
      {
        if ( v11 >= 0x1A )
          break;
        if ( _bittest((const int *)&LogicalDrives, v11) )
        {
          LOWORD(v21) = v11 + 65;
          v15 = v19;
          ImageFileInfo = _DoesVolumeMatchImage(v20, &v15, &v13, &v14);
          v8 = 0LL;
          if ( ImageFileInfo < 0 )
          {
            do
            {
              if ( (unsigned int)v8 >= 7 )
                break;
              v10 = 0LL;
              if ( ImageFileInfo != dword_180677FF8[(int)v8] )
                v10 = (unsigned int)ImageFileInfo;
              ImageFileInfo = v10;
              v8 = (unsigned int)(v8 + 1);
            }
            while ( (int)v10 < 0 );
          }
          LOBYTE(v10) = v13;
        }
        ++v11;
      }
      while ( !(_BYTE)v10 );
      if ( ImageFileInfo >= 0 && (_BYTE)v10 )
      {
        ImageFileInfo = _AllocString<CTCoAllocPolicy>(v10, v8, (const WCHAR *)&v21, a2);
        *a3 = v14;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v16);
  return (unsigned int)ImageFileInfo;
}

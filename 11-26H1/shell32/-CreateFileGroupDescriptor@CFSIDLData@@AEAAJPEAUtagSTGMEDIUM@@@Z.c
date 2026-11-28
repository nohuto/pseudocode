/*
 * XREFs of ?CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18059E520
 * Callers:
 *     ?GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18059F354 (-GetFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1801A95FC (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z @ 0x18059F714 (-HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFSIDLData::CreateFileGroupDescriptor(CFSIDLData *this, struct tagSTGMEDIUM *a2)
{
  int HasFolder; // edi
  _DWORD *v5; // rbx
  unsigned int v6; // r14d
  struct IShellItemArray *v7; // rsi
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rdi
  __int64 v9; // r10
  HBITMAP v10; // rax
  bool v12; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD *v13; // [rsp+28h] [rbp-D8h]
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v15; // [rsp+38h] [rbp-C8h] BYREF
  struct IShellItemArray *v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct _WIN32_FIND_DATAW v17; // [rsp+50h] [rbp-B0h] BYREF

  *(_OWORD *)&a2->tymed = 0LL;
  a2->pUnkForRelease = 0LL;
  v12 = 0;
  v16[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
  HasFolder = CFSIDLData::HasFolder(this, v16, &v12);
  if ( HasFolder >= 0 )
  {
    if ( v12 )
    {
      HasFolder = -2147024846;
    }
    else
    {
      v14 = 0;
      HasFolder = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v16[0]->lpVtbl->GetCount)(
                    v16[0],
                    &v14);
      if ( HasFolder >= 0 )
      {
        HasFolder = -2147418113;
        v15 = 0LL;
        if ( v14 )
        {
          if ( (int)ULongLongMult(v14 - 1LL, 0x250uLL, (unsigned __int64 *)&v15) >= 0
            && (struct IShellItem *)((char *)&v15[74].lpVtbl + 4) >= v15 )
          {
            v5 = GlobalAlloc(0x40u, (SIZE_T)&v15[74].lpVtbl + 4);
            v13 = v5;
            if ( v5 )
            {
              HasFolder = 0;
              *v5 = v14;
              v6 = 0;
              while ( v6 < v14 )
              {
                v15 = 0LL;
                v7 = v16[0];
                GetItemAt = v16[0]->lpVtbl->GetItemAt;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
                HasFolder = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))GetItemAt)(
                              v7,
                              v6,
                              &v15);
                if ( HasFolder >= 0 )
                {
                  memset_0(&v17, 0, sizeof(v17));
                  HasFolder = IShellItem_GetFindData(v15, &v17);
                  if ( HasFolder >= 0 )
                  {
                    HasFolder = StringCchCopyW((unsigned __int16 *)&v5[148 * v6 + 19], 0x104uLL, v17.cFileName);
                    if ( HasFolder >= 0 )
                    {
                      *(_DWORD *)((char *)v5 + v9 + 4) = -2147483540;
                      *(_DWORD *)((char *)v5 + v9 + 40) = v17.dwFileAttributes;
                      *(FILETIME *)((char *)v5 + v9 + 44) = v17.ftCreationTime;
                      *(FILETIME *)((char *)v5 + v9 + 60) = v17.ftLastWriteTime;
                      *(_DWORD *)((char *)v5 + v9 + 72) = v17.nFileSizeLow;
                      *(_DWORD *)((char *)v5 + v9 + 68) = v17.nFileSizeHigh;
                    }
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
                ++v6;
                if ( HasFolder < 0 )
                  goto LABEL_18;
              }
              a2->tymed = 1;
              v10 = (HBITMAP)v5;
              v5 = 0LL;
              a2->hBitmap = v10;
            }
            else
            {
              HasFolder = -2147024882;
            }
LABEL_18:
            GlobalFree(v5);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
  return (unsigned int)HasFolder;
}

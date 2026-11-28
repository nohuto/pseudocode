/*
 * XREFs of ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x18059E784
 * Callers:
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F81C (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800A31A4 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18017FCC8 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18019C7E4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1801EC8F0 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSIDLData::CreateHDrop(struct IDataObject *this, struct tagSTGMEDIUM *a2, int a3)
{
  UINT v4; // r13d
  int v5; // ebx
  const struct _IDA *v6; // r14
  const void *v7; // rcx
  __int64 v8; // rdx
  void *v9; // rcx
  char *v10; // rdi
  SIZE_T v11; // r12
  HBITMAP v12; // r15
  unsigned __int16 *v13; // rcx
  int v14; // eax
  IShellFolder *v15; // rdx
  const ITEMIDLIST *IDListPtr; // rax
  void *v17; // rdi
  int (__fastcall *v18)(void *, __int64, unsigned __int16 **); // rbx
  unsigned int v19; // r10d
  __int64 v20; // r10
  unsigned __int64 v21; // r13
  unsigned __int16 *v22; // r11
  __int64 v23; // r10
  HBITMAP v24; // rax
  HGLOBAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+38h] [rbp-C8h]
  unsigned __int16 *v28; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v29; // [rsp+48h] [rbp-B8h]
  char *v30; // [rsp+50h] [rbp-B0h]
  struct IDataObject *v31; // [rsp+58h] [rbp-A8h]
  IShellFolder *psfParent; // [rsp+60h] [rbp-A0h] BYREF
  IShellFolder *psfRoot; // [rsp+68h] [rbp-98h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+70h] [rbp-90h] BYREF
  void *ppvItem; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v36; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h]
  __int64 v38; // [rsp+90h] [rbp-70h]
  struct tagSTGMEDIUM v39; // [rsp+98h] [rbp-68h] BYREF
  WCHAR szLongPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v27 = a3;
  v31 = this;
  *(_OWORD *)&a2->tymed = 0LL;
  a2->pUnkForRelease = 0LL;
  memset(&v39, 0, sizeof(v39));
  v4 = 0;
  psfParent = 0LL;
  v5 = SHGetItemArrayFromDataObj(this, &v39, (struct _IDA **)&psfParent);
  if ( v5 >= 0 )
  {
    psfRoot = 0LL;
    v6 = (const struct _IDA *)psfParent;
    v5 = SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)psfParent + HIDWORD(psfParent->lpVtbl)),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psfRoot);
    if ( v5 >= 0 )
    {
      hMem = 0LL;
      psfParent = 0LL;
      ppvItem = 0LL;
      v5 = ULongLongMult(v6->cidl, 0x104uLL, (unsigned __int64 *)&psfParent);
      if ( v5 >= 0 )
      {
        v29 = (unsigned __int64)psfParent;
        v5 = ULongLongMult((unsigned __int64)psfParent, 2uLL, (unsigned __int64 *)&ppvItem);
        if ( v5 >= 0 )
        {
          v10 = (char *)ppvItem + 22;
          v30 = (char *)ppvItem + 22;
          v11 = 22LL;
          if ( (unsigned __int64)ppvItem + 22 < 0x16 )
          {
            v5 = -2147024362;
          }
          else
          {
            v5 = CTGlobalAllocPolicy::Alloc(v9, v8, (SIZE_T)ppvItem + 22, &hMem);
            if ( v5 >= 0 )
            {
              v12 = (HBITMAP)hMem;
              a2->hBitmap = (HBITMAP)hMem;
              v13 = (unsigned __int16 *)(v12 + 5);
              *(_DWORD *)v12 = 20;
              *((_DWORD *)v12 + 4) = 1;
              while ( 1 )
              {
                v28 = v13;
                if ( v4 >= v6->cidl )
                  goto LABEL_33;
                LODWORD(hMem) = v4 + 1;
                v14 = ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + *(&v6[1].cidl + v4)));
                v15 = 0LL;
                if ( v14 && (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)((char *)v6 + v6->aoffset[0])) )
                {
                  v5 = -2147221398;
LABEL_32:
                  GlobalFree(a2->hBitmap);
                  a2->hBitmap = 0LL;
                  goto LABEL_37;
                }
                psfParent = v15;
                ppidlLast = (LPCITEMIDLIST)v15;
                IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v6, v4);
                v5 = SHBindToFolderIDListParent(
                       psfRoot,
                       IDListPtr,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       (void **)&psfParent,
                       &ppidlLast);
                if ( v5 < 0 )
                  goto LABEL_32;
                ppvItem = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
                v5 = SHCreateItemWithParent(
                       0LL,
                       psfParent,
                       ppidlLast,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &ppvItem);
                if ( v5 >= 0 )
                {
                  v36 = 0LL;
                  v37 = 0LL;
                  v38 = 0LL;
                  v17 = ppvItem;
                  v18 = *(int (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)ppvItem + 40LL);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v36);
                  v37 = -1LL;
                  v38 = -1LL;
                  if ( v18(v17, 2147844096LL, &v36) < 0 )
                    v5 = -2147467259;
                  else
                    v5 = StringCchCopyW(szLongPath, 0x104uLL, v36);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v36);
                  v10 = v30;
                }
                ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
                if ( v5 < 0 )
                  goto LABEL_32;
                if ( v27 )
                {
                  if ( LOBYTE(v31[4].lpVtbl)
                    && ((int)StringCchCopyW(pszPath, 0x104uLL, szLongPath) < 0
                     || PathCchStripToRoot(pszPath, v19) < 0
                     || GetDriveTypeW(pszPath) != 3) )
                  {
                    v5 = -2147221404;
                    goto LABEL_32;
                  }
                  GetShortPathNameW(szLongPath, szLongPath, 0x104u);
                }
                v20 = -1LL;
                do
                  ++v20;
                while ( szLongPath[v20] );
                v13 = v28;
                if ( &v28[v20 + 1] > (unsigned __int16 *)&v10[(unsigned __int64)a2->hBitmap] )
                  break;
                v21 = v29;
                StringCchCopyW(v28, v29, szLongPath);
                v13 = v22;
                v11 += 2 * v23 + 2;
                v29 = -1 - v23 + v21;
                v4 = (unsigned int)hMem;
              }
              if ( !v4 )
              {
                v5 = -2147024785;
                goto LABEL_32;
              }
LABEL_33:
              *v13 = 0;
              v24 = (HBITMAP)GlobalReAlloc(v12, v11, 2u);
              a2->hBitmap = v24;
              if ( !v24 )
                a2->hBitmap = v12;
              a2->tymed = 1;
            }
          }
        }
      }
LABEL_37:
      ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
    }
    ReleaseStgMediumHGLOBAL(v7, &v39);
  }
  return (unsigned int)v5;
}

/*
 * XREFs of ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x180265618
 * Callers:
 *     ?GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180265CC4 (-GetHDrop@CFSIDLData@@QEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001EE58 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHBindToFolderIDListParent @ 0x180046850 (SHBindToFolderIDListParent.c)
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IDA_GetIDListPtr @ 0x1804EDDFC (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CFSIDLData::CreateHDrop(CFSIDLData *this, struct tagSTGMEDIUM *a2, int a3)
{
  int v4; // esi
  IShellFolder *v5; // r15
  __int64 v6; // rcx
  unsigned __int64 lpVtbl_low; // rcx
  SIZE_T v8; // r13
  SIZE_T v9; // rax
  HBITMAP v10; // r12
  __int64 v11; // rdx
  _WORD *v12; // r9
  __int64 v13; // rcx
  _WORD *v14; // rcx
  _WORD *v15; // rax
  const ITEMIDLIST *IDListPtr; // rax
  void *v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rdi
  HBITMAP v21; // r13
  HBITMAP v22; // rax
  unsigned int v24; // [rsp+30h] [rbp-D0h]
  HGLOBAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  unsigned int v28; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v29; // [rsp+58h] [rbp-A8h]
  SIZE_T v30; // [rsp+60h] [rbp-A0h]
  LPCITEMIDLIST ppidlLast; // [rsp+68h] [rbp-98h] BYREF
  CFSIDLData *v32; // [rsp+70h] [rbp-90h]
  IShellFolder *psfRoot; // [rsp+78h] [rbp-88h] BYREF
  IShellFolder *psfParent; // [rsp+80h] [rbp-80h] BYREF
  void *ppvItem; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v36; // [rsp+90h] [rbp-70h] BYREF
  __int64 v37; // [rsp+98h] [rbp-68h]
  __int64 v38; // [rsp+A0h] [rbp-60h]
  STGMEDIUM v39; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR szLongPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPath[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v32 = this;
  v26 = a3;
  *(_QWORD *)&a2->tymed = 0LL;
  a2->hBitmap = 0LL;
  a2->pUnkForRelease = 0LL;
  v4 = SHGetItemArrayFromDataObj((__int64)this, (__int64)&v39, (__int64)&psfRoot);
  if ( v4 >= 0 )
  {
    v5 = psfRoot;
    v4 = SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)psfRoot + HIDWORD(psfRoot->lpVtbl)),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psfRoot);
    if ( v4 >= 0 )
    {
      lpVtbl_low = LODWORD(v5->lpVtbl);
      v8 = 22LL;
      v27 = 22LL;
      v29 = 260 * lpVtbl_low;
      if ( is_mul_ok(lpVtbl_low, 0x104uLL)
        && is_mul_ok(260 * lpVtbl_low, 2uLL)
        && (v9 = 520 * lpVtbl_low + 22, v30 = v9, v9 >= 0x16) )
      {
        v4 = CTGlobalAllocPolicy::Alloc((void *)lpVtbl_low, 64, v9, &hMem);
        if ( v4 >= 0 )
        {
          v10 = (HBITMAP)hMem;
          v11 = 0LL;
          a2->hBitmap = (HBITMAP)hMem;
          v24 = 0;
          *(_DWORD *)v10 = 20;
          v12 = v10 + 5;
          *((_DWORD *)v10 + 4) = 1;
          hMem = v10 + 5;
          if ( LODWORD(v5->lpVtbl) )
          {
            while ( 1 )
            {
              v13 = *((unsigned int *)&v5->lpVtbl + (unsigned int)(v11 + 1) + 1);
              v28 = v11 + 1;
              v14 = (_WORD *)((char *)v5 + v13);
              if ( !v14 || !*v14 )
              {
                v15 = (_WORD *)((char *)v5 + HIDWORD(v5->lpVtbl));
                if ( !v15 || !*v15 )
                {
                  v4 = -2147221398;
                  goto LABEL_34;
                }
              }
              IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v5, v11);
              v4 = SHBindToFolderIDListParent(
                     psfRoot,
                     IDListPtr,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     (void **)&psfParent,
                     &ppidlLast);
              if ( v4 < 0 )
                goto LABEL_34;
              ppvItem = 0LL;
              Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppvItem);
              v4 = SHCreateItemWithParent(
                     0LL,
                     psfParent,
                     ppidlLast,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &ppvItem);
              if ( v4 >= 0 )
              {
                v17 = ppvItem;
                v36 = 0LL;
                v37 = 0LL;
                v38 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
                v37 = -1LL;
                v38 = -1LL;
                if ( (*(int (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)v17 + 40LL))(
                       v17,
                       2148171776LL,
                       &v36) < 0 )
                  v4 = -2147467259;
                else
                  v4 = StringCchCopyW((char *)szLongPath, 260LL, (char *)v36);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
              }
              ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
              Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppvItem);
              if ( v4 < 0 )
                goto LABEL_34;
              if ( v26 )
              {
                if ( *((_BYTE *)v32 + 32)
                  && ((int)StringCchCopyW((char *)pszPath, 260LL, (char *)szLongPath) < 0
                   || PathCchStripToRoot(pszPath, 0x104uLL) < 0
                   || GetDriveTypeW(pszPath) != 3) )
                {
                  v4 = -2147221404;
                  goto LABEL_34;
                }
                GetShortPathNameW(szLongPath, szLongPath, 0x104u);
              }
              v18 = -1LL;
              do
                ++v18;
              while ( szLongPath[v18] );
              v12 = hMem;
              v19 = v18 + 1;
              v20 = 2 * v19;
              v21 = (HBITMAP)((char *)hMem + 2 * v19);
              if ( v21 > (HBITMAP)((char *)a2->hBitmap + v30) )
                break;
              StringCchCopyW((char *)hMem, v29, (char *)szLongPath);
              v29 -= v19;
              v12 = v21;
              v11 = v28;
              hMem = v21;
              v8 = v20 + v27;
              v24 = v28;
              v27 += v20;
              if ( v28 >= LODWORD(v5->lpVtbl) )
                goto LABEL_29;
            }
            v8 = v27;
            if ( !v24 )
              v4 = -2147024785;
          }
LABEL_29:
          if ( v4 < 0 )
          {
LABEL_34:
            GlobalFree(a2->hBitmap);
            a2->hBitmap = 0LL;
          }
          else
          {
            *v12 = 0;
            v22 = (HBITMAP)GlobalReAlloc(v10, v8, 2u);
            a2->hBitmap = v22;
            if ( !v22 )
              a2->hBitmap = v10;
            a2->tymed = 1;
          }
        }
      }
      else
      {
        v4 = -2147024362;
      }
      ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
    }
    ReleaseStgMediumHGLOBAL(v6, &v39);
  }
  return (unsigned int)v4;
}

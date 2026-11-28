/*
 * XREFs of ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180228450
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180227D90 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1800A4E9C (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z @ 0x180485A0C (-CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180486074 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?StringReadFromStream@@YAJPEAUIStream@@PEADI@Z @ 0x180486540 (-StringReadFromStream@@YAJPEAUIStream@@PEADI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSDropTarget::_CreatePackage(IUnknown **this, struct IDataObject *a2)
{
  HRESULT DocfileOnILockBytes; // ebx
  struct IDataObjectVtbl *lpVtbl; // rax
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  __int64 v8; // r8
  struct IFolderView2 *v9; // rcx
  struct IStream *v11; // [rsp+40h] [rbp-C0h] BYREF
  LPLOCKBYTES pplkbyt; // [rsp+48h] [rbp-B8h] BYREF
  IStorage *ppstgOpen[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h]
  __int16 v15; // [rsp+68h] [rbp-98h] BYREF
  int v16; // [rsp+6Ah] [rbp-96h]
  __int16 v17; // [rsp+6Eh] [rbp-92h]
  __int64 v18; // [rsp+70h] [rbp-90h]
  int v19; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+7Ch] [rbp-84h]
  __int64 v21; // [rsp+80h] [rbp-80h]
  _WORD v22[2]; // [rsp+88h] [rbp-78h] BYREF
  char v23[8]; // [rsp+8Ch] [rbp-74h] BYREF
  CHAR pszSrc[272]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR pszUniqueName[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR pwszDst[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR pszPath[264]; // [rsp+6D0h] [rbp+5D0h] BYREF

  pplkbyt = 0LL;
  DocfileOnILockBytes = CreateILockBytesOnHGlobal(0LL, 1, &pplkbyt);
  if ( DocfileOnILockBytes >= 0 )
  {
    *(_OWORD *)ppstgOpen = 0LL;
    v14 = 0LL;
    LODWORD(ppstgOpen[0]) = 8;
    DocfileOnILockBytes = StgCreateDocfileOnILockBytes(pplkbyt, 0x1012u, 0, &ppstgOpen[1]);
    if ( DocfileOnILockBytes >= 0 )
    {
      v15 = word_180723EEA;
      v19 = 1;
      v16 = 0;
      v17 = 0;
      v18 = 0LL;
      lpVtbl = a2->lpVtbl;
      v20 = -1;
      v21 = 8LL;
      DocfileOnILockBytes = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, IStorage **))lpVtbl->GetDataHere)(
                              a2,
                              &v15,
                              ppstgOpen);
      if ( DocfileOnILockBytes >= 0 )
      {
        v11 = 0LL;
        DocfileOnILockBytes = ((__int64 (__fastcall *)(IStorage *, void *, _QWORD, __int64, _DWORD, struct IStream **))ppstgOpen[1]->lpVtbl->OpenStream)(
                                ppstgOpen[1],
                                &unk_180678878,
                                0LL,
                                18LL,
                                0,
                                &v11);
        if ( DocfileOnILockBytes >= 0 )
        {
          *(_DWORD *)v23 = 0;
          v22[0] = 0;
          if ( ((int (__fastcall *)(struct IStream *, char *, __int64, _QWORD))v11->lpVtbl->Read)(v11, v23, 4LL, 0LL) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v11->lpVtbl->Read)(v11, v22, 2LL, 0LL) < 0
            || v22[0] != 2
            || (int)StringReadFromStream(v11, pszSrc, v6) < 0
            || (int)StringReadFromStream(v11, &v23[4], v7) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v11->lpVtbl->Read)(v11, v22, 2LL, 0LL) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v11->lpVtbl->Read)(v11, v22, 2LL, 0LL) < 0
            || v22[0] != 3
            || ((int (__fastcall *)(struct IStream *, char *, __int64, _QWORD))v11->lpVtbl->Read)(v11, v23, 4LL, 0LL) < 0 )
          {
            goto LABEL_24;
          }
          v8 = 260LL;
          if ( *(_DWORD *)v23 < 0x104u )
            v8 = *(unsigned int *)v23;
          if ( ((int (__fastcall *)(struct IStream *, char *, __int64, _QWORD))v11->lpVtbl->Read)(v11, &v23[4], v8, 0LL) >= 0
            && ((int (__fastcall *)(struct IStream *, char *, __int64, _QWORD))v11->lpVtbl->Read)(v11, v23, 4LL, 0LL) >= 0 )
          {
            DisplayNameOfFolder(this[5], 0x8000u, pszPath);
            SHAnsiToUnicode(pszSrc, pwszDst, 260);
            PathCchAppend(pszPath, 0x104uLL, pwszDst);
            if ( PathYetAnotherMakeUniqueName(pszUniqueName, pszPath, 0LL, pwszDst) )
            {
              DocfileOnILockBytes = CopyRemainderOfStreamToFile(v11, pszUniqueName, *(unsigned int *)v23);
              if ( DocfileOnILockBytes >= 0 )
              {
                SHChangeNotify(2, 5u, pszUniqueName, 0LL);
                if ( *((_DWORD *)this + 25) )
                {
                  v9 = (struct IFolderView2 *)this[15];
                  if ( v9 )
                    PositionItemFromName(
                      v9,
                      pszUniqueName,
                      a2,
                      (const struct tagPOINT *)(((unsigned __int64)this + 108) & -(__int64)(*((_DWORD *)this + 26) != 0)));
                }
              }
            }
            else
            {
              DocfileOnILockBytes = -2147467259;
            }
          }
          else
          {
LABEL_24:
            DocfileOnILockBytes = -2147418113;
          }
          ((void (__fastcall *)(struct IStream *))v11->lpVtbl->Release)(v11);
        }
      }
      ((void (__fastcall *)(IStorage *))ppstgOpen[1]->lpVtbl->Release)(ppstgOpen[1]);
    }
    ((void (__fastcall *)(LPLOCKBYTES))pplkbyt->lpVtbl->Release)(pplkbyt);
  }
  return (unsigned int)DocfileOnILockBytes;
}

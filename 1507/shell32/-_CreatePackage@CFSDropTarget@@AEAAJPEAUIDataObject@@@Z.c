/*
 * XREFs of ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180424D78
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180423AD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     PathYetAnotherMakeUniqueNameEx @ 0x18011FA74 (PathYetAnotherMakeUniqueNameEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z @ 0x1804235DC (-CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x18042376C (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1804241D8 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?StringReadFromStream@@YAJPEAUIStream@@PEADI@Z @ 0x18042461C (-StringReadFromStream@@YAJPEAUIStream@@PEADI@Z.c)
 */

__int64 __fastcall CFSDropTarget::_CreatePackage(IUnknown **this, struct IDataObject *a2)
{
  const struct tagPOINT *v4; // r14
  HRESULT v5; // esi
  struct IDataObjectVtbl *lpVtbl; // rax
  DWORD LowPart; // esi
  struct IFolderView2 *v8; // rcx
  struct IStream *v10; // [rsp+30h] [rbp-D0h] BYREF
  LPLOCKBYTES pplkbyt; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  IStorage *ppstgOpen; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v14; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h]
  int v16; // [rsp+68h] [rbp-98h]
  int v17; // [rsp+6Ch] [rbp-94h]
  int v18; // [rsp+70h] [rbp-90h]
  _WORD v19[2]; // [rsp+78h] [rbp-88h] BYREF
  union _ULARGE_INTEGER v20; // [rsp+7Ch] [rbp-84h] BYREF
  WCHAR dwItem1[264]; // [rsp+190h] [rbp+90h] BYREF
  char v22[272]; // [rsp+3A0h] [rbp+2A0h] BYREF
  WCHAR pwszDst[264]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR pszPath[264]; // [rsp+6C0h] [rbp+5C0h] BYREF

  v4 = 0LL;
  v5 = CreateILockBytesOnHGlobal(0LL, 1, &pplkbyt);
  if ( v5 >= 0 )
  {
    v12 = 8;
    v5 = StgCreateDocfileOnILockBytes(pplkbyt, 0x1012u, 0, &ppstgOpen);
    if ( v5 >= 0 )
    {
      v17 = -1;
      v14 = word_1807125BA;
      lpVtbl = a2->lpVtbl;
      v18 = 8;
      v15 = 0LL;
      v16 = 1;
      v5 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, int *))lpVtbl->GetDataHere)(a2, &v14, &v12);
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(IStorage *, void *, _QWORD, __int64, _DWORD, struct IStream **))ppstgOpen->lpVtbl->OpenStream)(
               ppstgOpen,
               &unk_1806A5610,
               0LL,
               18LL,
               0,
               &v10);
        if ( v5 >= 0 )
        {
          if ( ((int (__fastcall *)(struct IStream *, union _ULARGE_INTEGER *, __int64, _QWORD))v10->lpVtbl->Read)(
                 v10,
                 &v20,
                 4LL,
                 0LL) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v10->lpVtbl->Read)(v10, v19, 2LL, 0LL) < 0
            || v19[0] != 2
            || (int)StringReadFromStream(v10, (char *)&v20.QuadPart + 4) < 0
            || (int)StringReadFromStream(v10, v22) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v10->lpVtbl->Read)(v10, v19, 2LL, 0LL) < 0
            || ((int (__fastcall *)(struct IStream *, _WORD *, __int64, _QWORD))v10->lpVtbl->Read)(v10, v19, 2LL, 0LL) < 0
            || v19[0] != 3
            || ((int (__fastcall *)(struct IStream *, union _ULARGE_INTEGER *, __int64, _QWORD))v10->lpVtbl->Read)(
                 v10,
                 &v20,
                 4LL,
                 0LL) < 0 )
          {
            goto LABEL_26;
          }
          LowPart = 260;
          if ( v20.LowPart < 0x104 )
            LowPart = v20.LowPart;
          if ( ((int (__fastcall *)(struct IStream *, char *, _QWORD, _QWORD))v10->lpVtbl->Read)(v10, v22, LowPart, 0LL) >= 0
            && ((int (__fastcall *)(struct IStream *, union _ULARGE_INTEGER *, __int64, _QWORD))v10->lpVtbl->Read)(
                 v10,
                 &v20,
                 4LL,
                 0LL) >= 0 )
          {
            DisplayNameOfFolder(this[4], 0x8000u, pszPath);
            SHAnsiToUnicode((PCSTR)&v20.QuadPart + 4, pwszDst, 260);
            PathCchAppend(pszPath, 0x104uLL, pwszDst);
            if ( (unsigned int)PathYetAnotherMakeUniqueNameEx((char *)dwItem1, pszPath, 0LL, pwszDst, 2, 0LL) )
            {
              v5 = CopyRemainderOfStreamToFile(v10, dwItem1, (union _ULARGE_INTEGER)v20.LowPart);
              if ( v5 >= 0 )
              {
                SHChangeNotify(2, 5u, dwItem1, 0LL);
                if ( *((_DWORD *)this + 23) )
                {
                  v8 = (struct IFolderView2 *)this[14];
                  if ( v8 )
                  {
                    if ( *((_DWORD *)this + 24) )
                      v4 = (const struct tagPOINT *)((char *)this + 100);
                    PositionItemFromName(v8, dwItem1, a2, v4);
                  }
                }
              }
            }
            else
            {
              v5 = -2147467259;
            }
          }
          else
          {
LABEL_26:
            v5 = -2147418113;
          }
          ((void (__fastcall *)(struct IStream *))v10->lpVtbl->Release)(v10);
        }
      }
      ((void (__fastcall *)(IStorage *))ppstgOpen->lpVtbl->Release)(ppstgOpen);
    }
    ((void (__fastcall *)(LPLOCKBYTES))pplkbyt->lpVtbl->Release)(pplkbyt);
  }
  return (unsigned int)v5;
}

/*
 * XREFs of DataObj_SaveToFile @ 0x180408A7C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047F5D0 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x180408704 (-DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z.c)
 *     ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x18043F4F4 (-SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CA.c)
 */

__int64 __fastcall DataObj_SaveToFile(
        struct IDataObject *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        struct PROGRESSINFO *a5)
{
  int v7; // esi
  HANDLE FirstFileW; // rax
  DWORD FileAttributesW; // eax
  DWORD v10; // r12d
  void *v11; // rdi
  int v12; // eax
  HANDLE FileW; // rbx
  DWORD v14; // edi
  const void *v15; // rax
  signed int LastError; // eax
  const FILETIME *v17; // r9
  const FILETIME *v18; // r8
  const FILETIME *v19; // rdx
  signed int v20; // eax
  HANDLE v21; // rax
  void *v22; // rbx
  const FILETIME *v23; // r9
  const FILETIME *v24; // r8
  const FILETIME *v25; // rdx
  enum FILE_ERROR_CAUSE_ITEM *dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  LONG wEventId; // [rsp+48h] [rbp-B8h]
  IStorage *ppstgOpen; // [rsp+58h] [rbp-A8h] BYREF
  STGMEDIUM v31; // [rsp+60h] [rbp-A0h] BYREF
  IStream *ppstm; // [rsp+78h] [rbp-88h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+80h] [rbp-80h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+90h] [rbp-70h] BYREF

  v31.tymed = 0;
  v31.hBitmap = 0LL;
  v31.pUnkForRelease = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IDataObject *, __int64, STGMEDIUM *))a1->lpVtbl->GetData)(a1, a2, &v31);
  if ( v7 >= 0 )
  {
    wEventId = 2;
    FirstFileW = FindFirstFileW(a3, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      wEventId = 0x2000;
      FindClose(FirstFileW);
    }
    FileAttributesW = GetFileAttributesW(a3);
    if ( FileAttributesW != -1 && (FileAttributesW & 5) != 0 )
      SetFileAttributesW(a3, FileAttributesW & 0xFFFFFFFA);
    v10 = 0;
    if ( (*(_BYTE *)a4 & 4) != 0 )
      v10 = *(_DWORD *)(a4 + 36) & 0xFFFFFFEF;
    switch ( v31.tymed )
    {
      case 1u:
        FileW = CreateFileW(a3, 0xC0000000, 3u, 0LL, 2u, v10, 0LL);
        if ( FileW != (HANDLE)-1LL )
        {
          if ( (*(_BYTE *)a4 & 0x40) != 0 )
            v14 = *(_DWORD *)(a4 + 68);
          else
            v14 = GlobalSize(v31.hBitmap);
          v15 = GlobalLock(v31.hBitmap);
          if ( !WriteFile(FileW, v15, v14, &NumberOfBytesWritten, 0LL) )
          {
            LastError = GetLastError();
            v7 = LastError;
            if ( LastError > 0 )
              v7 = (unsigned __int16)LastError | 0x80070000;
          }
          GlobalUnlock(v31.hBitmap);
          if ( (*(_BYTE *)a4 & 0x38) != 0 )
          {
            if ( (*(_BYTE *)a4 & 0x20) != 0 )
              v17 = (const FILETIME *)(a4 + 56);
            else
              v17 = 0LL;
            if ( (*(_BYTE *)a4 & 0x10) != 0 )
              v18 = (const FILETIME *)(a4 + 48);
            else
              v18 = 0LL;
            if ( (*(_BYTE *)a4 & 8) != 0 )
              v19 = (const FILETIME *)(a4 + 40);
            else
              v19 = 0LL;
            SetFileTime(FileW, v19, v18, v17);
          }
          CloseHandle(FileW);
          goto LABEL_43;
        }
        v20 = GetLastError();
        v7 = v20;
        if ( v20 > 0 )
          v7 = (unsigned __int16)v20 | 0x80070000;
        break;
      case 4u:
        v7 = SHCreateStreamOnFileW(a3, 0x1021u, &ppstm);
        if ( v7 < 0 )
          goto LABEL_64;
        ppstgOpen = 0LL;
        wEventId = 0x2000;
        NumberOfBytesWritten = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, __int64, IStorage **))(*(_QWORD *)v31.hBitmap
                                                                                                + 40LL))(
                                 v31.hBitmap,
                                 0LL,
                                 1LL,
                                 &ppstgOpen);
        if ( (NumberOfBytesWritten & 0x80000000) == 0 )
          NumberOfBytesWritten = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v31.hBitmap
                                                                                            + 40LL))(
                                   v31.hBitmap,
                                   0LL,
                                   0LL,
                                   0LL);
        if ( DataObj_ShouldCopyWithProgress(a1, v31.pstm, a5) )
          v12 = SHCopyStreamWithProgress2(
                  v31.pstm,
                  ppstm,
                  *(struct IUnknown **)a5,
                  *(union _ULARGE_INTEGER *)((char *)a5 + 16),
                  *(union _ULARGE_INTEGER *)((char *)a5 + 8),
                  dwFlagsAndAttributes);
        else
          v12 = (*(__int64 (__fastcall **)(HBITMAP, IStream *, __int64, _QWORD, _QWORD))(*(_QWORD *)v31.hBitmap + 56LL))(
                  v31.hBitmap,
                  ppstm,
                  -1LL,
                  0LL,
                  0LL);
        v7 = v12;
        if ( (NumberOfBytesWritten & 0x80000000) == 0 )
          (*(void (__fastcall **)(HBITMAP, IStorage *, _QWORD, _QWORD))(*(_QWORD *)v31.hBitmap + 40LL))(
            v31.hBitmap,
            ppstgOpen,
            0LL,
            0LL);
        v11 = ppstm;
LABEL_23:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
LABEL_43:
        if ( v7 >= 0 )
        {
LABEL_48:
          if ( v31.tymed != 1 )
          {
            if ( (*(_BYTE *)a4 & 0x38) != 0 )
            {
              v21 = CreateFileW(a3, 0x40000000u, 1u, 0LL, 3u, 0, 0LL);
              v22 = v21;
              if ( v21 != (HANDLE)-1LL )
              {
                if ( (*(_BYTE *)a4 & 0x20) != 0 )
                  v23 = (const FILETIME *)(a4 + 56);
                else
                  v23 = 0LL;
                if ( (*(_BYTE *)a4 & 0x10) != 0 )
                  v24 = (const FILETIME *)(a4 + 48);
                else
                  v24 = 0LL;
                if ( (*(_BYTE *)a4 & 8) != 0 )
                  v25 = (const FILETIME *)(a4 + 40);
                else
                  v25 = 0LL;
                SetFileTime(v21, v25, v24, v23);
                CloseHandle(v22);
              }
            }
            if ( v10 )
              SetFileAttributesW(a3, v10);
          }
          SHChangeNotify(wEventId, 5u, a3, 0LL);
          SHChangeNotify(0x40000, 5u, a3, 0LL);
          goto LABEL_64;
        }
        DeleteFileW(a3);
        break;
      case 8u:
        v7 = StgCreateDocfile(a3, 0x1012u, 0, &ppstgOpen);
        if ( v7 < 0 )
          goto LABEL_64;
        v7 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD, IStorage *))(*(_QWORD *)v31.hBitmap + 56LL))(
               v31.hBitmap,
               0LL,
               0LL,
               0LL,
               ppstgOpen);
        ((void (__fastcall *)(IStorage *, __int64))ppstgOpen->lpVtbl->Commit)(ppstgOpen, 1LL);
        v11 = ppstgOpen;
        goto LABEL_23;
    }
    if ( v7 >= 0 )
      goto LABEL_48;
LABEL_64:
    ReleaseStgMedium(&v31);
  }
  return (unsigned int)v7;
}

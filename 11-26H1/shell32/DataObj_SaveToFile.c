/*
 * XREFs of DataObj_SaveToFile @ 0x180484F1C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804CD69C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18003C8E4 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?AddZoneIdentifier@@YAJPEBGK0@Z @ 0x18048480C (-AddZoneIdentifier@@YAJPEBGK0@Z.c)
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x180484964 (-DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180484D34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@de.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NXZ @ 0x180484D98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArr_ea_180484D98.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DataObj_SaveToFile(
        struct IDataObject *a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        struct PROGRESSINFO *a5,
        unsigned int a6)
{
  unsigned int v6; // esi
  struct IDataObjectVtbl *lpVtbl; // rax
  signed int Error; // edi
  HANDLE FirstFileW; // rax
  DWORD FileAttributesW; // eax
  DWORD dwFlagsAndAttributes; // r15d
  int v16; // eax
  int v17; // esi
  signed int v18; // eax
  HANDLE FileW; // rsi
  bool v20; // zf
  DWORD v21; // r12d
  const void *v22; // rax
  const unsigned __int16 *v23; // r8
  DWORD dwFileAttributes; // esi
  HANDLE v25; // rax
  void *v26; // r12
  unsigned int DWORD; // eax
  const unsigned __int16 *v28; // r8
  DWORD dwCreationDisposition[2]; // [rsp+20h] [rbp-E0h]
  LONG wEventId; // [rsp+40h] [rbp-C0h]
  IStorage *ppstgOpen; // [rsp+50h] [rbp-B0h] BYREF
  STGMEDIUM hMem; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+78h] [rbp-88h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+B0h] [rbp-50h] BYREF

  v6 = a6;
  if ( a6 != -1 )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl);
  lpVtbl = a1->lpVtbl;
  memset(&hMem, 0, sizeof(hMem));
  Error = ((__int64 (__fastcall *)(struct IDataObject *, __int64, STGMEDIUM *))lpVtbl->GetData)(a1, a2, &hMem);
  if ( Error >= 0 )
  {
    wEventId = 2;
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    FirstFileW = FindFirstFileW(a3, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      wEventId = 0x2000;
      FindClose(FirstFileW);
    }
    FileAttributesW = GetFileAttributesW(a3);
    if ( FileAttributesW != -1 && (FileAttributesW & 5) != 0 )
      SetFileAttributesW(a3, FileAttributesW & 0xFFFFFFFA);
    dwFlagsAndAttributes = 0;
    if ( (*(_BYTE *)a4 & 4) != 0 )
      dwFlagsAndAttributes = *(_DWORD *)(a4 + 36) & 0xFFFFFFEF;
    if ( hMem.tymed == 1 )
    {
      FileW = CreateFileW(a3, 0xC0000000, 3u, 0LL, 2u, dwFlagsAndAttributes, 0LL);
      if ( FileW != (HANDLE)-1LL )
      {
        v20 = (*(_BYTE *)a4 & 0x40) == 0;
        LODWORD(ppstgOpen) = 0;
        if ( v20 )
          v21 = GlobalSize(hMem.hBitmap);
        else
          v21 = *(_DWORD *)(a4 + 68);
        v22 = GlobalLock(hMem.hBitmap);
        if ( !WriteFile(FileW, v22, v21, (LPDWORD)&ppstgOpen, 0LL) )
          Error = ResultFromLastError();
        GlobalUnlock(hMem.hBitmap);
        if ( (*(_DWORD *)a4 & 0x38) != 0 )
          SetFileTime(
            FileW,
            (const FILETIME *)((a4 + 40) & -(__int64)((*(_DWORD *)a4 & 8) != 0)),
            (const FILETIME *)((a4 + 48) & -(__int64)((*(_DWORD *)a4 & 0x10) != 0)),
            (const FILETIME *)((a4 + 56) & -(__int64)((*(_DWORD *)a4 & 0x20) != 0)));
        CloseHandle(FileW);
        if ( Error < 0 )
          goto LABEL_38;
        goto LABEL_41;
      }
      Error = ResultFromLastError();
    }
    else
    {
      if ( hMem.tymed != 4 )
      {
        if ( hMem.tymed == 8 )
        {
          ppstgOpen = 0LL;
          Error = StgCreateDocfile(a3, 0x1012u, 0, &ppstgOpen);
          if ( Error < 0 )
          {
LABEL_57:
            ReleaseStgMedium(&hMem);
            return (unsigned int)Error;
          }
          Error = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD, IStorage *))(*(_QWORD *)hMem.hBitmap + 56LL))(
                    hMem.hBitmap,
                    0LL,
                    0LL,
                    0LL,
                    ppstgOpen);
          ((void (__fastcall *)(IStorage *, __int64))ppstgOpen->lpVtbl->Commit)(ppstgOpen, 1LL);
          ((void (__fastcall *)(IStorage *))ppstgOpen->lpVtbl->Release)(ppstgOpen);
          if ( Error < 0 )
          {
LABEL_38:
            DeleteFileW(a3);
            goto LABEL_57;
          }
        }
LABEL_42:
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl)
          && v6 - 1 <= 0xFFFFFFFD )
        {
          AddZoneIdentifier(a3, v6, v23);
        }
        if ( hMem.tymed != 1 )
        {
          dwFileAttributes = 0;
          if ( (*(_BYTE *)a4 & 0x38) != 0 )
          {
            v25 = CreateFileW(a3, 0x40000000u, 1u, 0LL, 3u, 0, 0LL);
            v26 = v25;
            if ( v25 != (HANDLE)-1LL )
            {
              SetFileTime(
                v25,
                (const FILETIME *)((a4 + 40) & -(__int64)((*(_DWORD *)a4 & 8) != 0)),
                (const FILETIME *)((a4 + 48) & -(__int64)((*(_DWORD *)a4 & 0x10) != 0)),
                (const FILETIME *)((a4 + 56) & -(__int64)((*(_DWORD *)a4 & 0x20) != 0)));
              memset(&FileInformation, 0, sizeof(FileInformation));
              if ( GetFileInformationByHandle(v26, &FileInformation) )
                dwFileAttributes = FileInformation.dwFileAttributes;
              CloseHandle(v26);
            }
          }
          if ( dwFlagsAndAttributes )
            SetFileAttributesW(a3, dwFlagsAndAttributes | dwFileAttributes);
        }
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl) )
        {
          DWORD = DataObj_GetDWORD(a1, word_180723F02, 0);
          if ( DWORD )
            AddZoneIdentifier(a3, DWORD, v28);
        }
        SHChangeNotify(wEventId, 5u, a3, 0LL);
        SHChangeNotify(0x40000, 5u, a3, 0LL);
        goto LABEL_57;
      }
      ppstgOpen = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstgOpen);
      Error = SHCreateStreamOnFileW(a3, 0x1021u, (IStream **)&ppstgOpen);
      if ( Error >= 0 )
      {
        v34 = 0LL;
        wEventId = 0x2000;
        v16 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, __int64, __int64 *))(*(_QWORD *)hMem.hBitmap + 40LL))(
                hMem.hBitmap,
                0LL,
                1LL,
                &v34);
        Error = -2147024891;
        v17 = v16;
        if ( v16 == -2147024891 )
          goto LABEL_27;
        if ( v16 >= 0 )
          v17 = (*(__int64 (__fastcall **)(HBITMAP, _QWORD, _QWORD, _QWORD))(*(_QWORD *)hMem.hBitmap + 40LL))(
                  hMem.hBitmap,
                  0LL,
                  0LL,
                  0LL);
        if ( DataObj_ShouldCopyWithProgress(a1, hMem.pstm, a5) )
        {
          *(_QWORD *)dwCreationDisposition = *((_QWORD *)a5 + 1);
          v18 = SHCopyStreamWithProgress(hMem.hBitmap, ppstgOpen, *(_QWORD *)a5);
        }
        else
        {
          v18 = (*(__int64 (__fastcall **)(HBITMAP, IStorage *, __int64, _QWORD, _QWORD))(*(_QWORD *)hMem.hBitmap + 56LL))(
                  hMem.hBitmap,
                  ppstgOpen,
                  -1LL,
                  0LL,
                  0LL);
        }
        Error = v18;
        if ( v17 >= 0 )
          (*(void (__fastcall **)(HBITMAP, __int64, _QWORD, _QWORD, DWORD *))(*(_QWORD *)hMem.hBitmap + 40LL))(
            hMem.hBitmap,
            v34,
            0LL,
            0LL,
            *(DWORD **)dwCreationDisposition);
        if ( Error < 0 )
        {
LABEL_27:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstgOpen);
          DeleteFileW(a3);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstgOpen);
    }
    if ( Error < 0 )
      goto LABEL_57;
LABEL_41:
    v6 = a6;
    goto LABEL_42;
  }
  return (unsigned int)Error;
}

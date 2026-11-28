/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800CD1E4
 * Callers:
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800CCBE0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800CCE50 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1800CD06C (-_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ @ 0x180153150 (-InternalResumeRT@CVerbStateTask@@UEAAJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x180398990 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18039A3A0 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x18039DB90 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x1803A0B10 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x180529C48 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMarshalInterfaceOnce<IShellItemArray>::Unmarshal(__int64 *a1, LPVOID *a2)
{
  unsigned int InterfaceAndReleaseStream; // edi
  __int64 v3; // rbx
  IStream *v4; // rcx

  *a2 = 0LL;
  InterfaceAndReleaseStream = -2147467259;
  if ( *a1 )
  {
    v3 = *a1;
    *a1 = 0LL;
    *a2 = 0LL;
    if ( *(_DWORD *)(v3 + 24) == 2 )
    {
      if ( *(_QWORD *)(v3 + 32) )
        InterfaceAndReleaseStream = (*(__int64 (__fastcall **)(_QWORD, GUID *, LPVOID *))(**(_QWORD **)(v3 + 32) + 24LL))(
                                      *(_QWORD *)(v3 + 32),
                                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                      a2);
      else
        InterfaceAndReleaseStream = -2147024809;
    }
    else
    {
      v4 = *(IStream **)(v3 + 16);
      *(_QWORD *)(v3 + 16) = 0LL;
      InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v4, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return InterfaceAndReleaseStream;
}

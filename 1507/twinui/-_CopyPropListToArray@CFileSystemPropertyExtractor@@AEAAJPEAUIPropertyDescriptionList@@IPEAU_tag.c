/*
 * XREFs of ?_CopyPropListToArray@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyDescriptionList@@IPEAU_tagpropertykey@@@Z @ 0x18036BB50
 * Callers:
 *     ?ExtractProperties@CFileSystemPropertyExtractor@@QEAAJPEAUIShellItem2@@PEAPEAGPEAU_tagpropertykey@@PEA_N12@Z @ 0x18036B614 (-ExtractProperties@CFileSystemPropertyExtractor@@QEAAJPEAUIShellItem2@@PEAPEAGPEAU_tagpropertyke.c)
 *     ?_MergePropDescLists@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyDescriptionList@@0PEAPEAU_tagpropertykey@@PEAI@Z @ 0x18036C470 (-_MergePropDescLists@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyDescriptionList@@0PEAPEAU_t.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemPropertyExtractor::_CopyPropListToArray(
        CFileSystemPropertyExtractor *this,
        struct IPropertyDescriptionList *a2,
        unsigned int a3,
        struct _tagpropertykey *a4)
{
  int v4; // ebx
  __int64 v6; // rbp
  CFileSystemPropertyExtractor *v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = this;
  v4 = 0;
  v6 = 0LL;
  do
  {
    if ( (unsigned int)v6 >= a3 )
      break;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v4 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, CFileSystemPropertyExtractor **))a2->lpVtbl->GetAt)(
           a2,
           (unsigned int)v6,
           &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
           &v10);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(CFileSystemPropertyExtractor *, struct _tagpropertykey *))(*(_QWORD *)v10 + 24LL))(
             v10,
             &a4[v6]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v6 = (unsigned int)(v6 + 1);
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}

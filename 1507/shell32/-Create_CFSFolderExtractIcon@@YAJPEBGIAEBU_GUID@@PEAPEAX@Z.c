/*
 * XREFs of ?Create_CFSFolderExtractIcon@@YAJPEBGIAEBU_GUID@@PEAPEAX@Z @ 0x1803F3AB0
 * Callers:
 *     ?_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803FCFF8 (-_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@K.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CExtractIconBase@@UEAAKXZ @ 0x18011EAF0 (-Release@CExtractIconBase@@UEAAKXZ.c)
 *     ?InitFXI@CFSFolderExtractIcon@@QEAAJPEBGI@Z @ 0x1803F7210 (-InitFXI@CFSFolderExtractIcon@@QEAAJPEBGI@Z.c)
 *     ?QueryInterface@CFSFolderExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803F8A20 (-QueryInterface@CFSFolderExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Create_CFSFolderExtractIcon(const unsigned __int16 *a1, unsigned int a2, IID *riid, void **ppv)
{
  int inited; // edi
  CFSFolderExtractIcon *v9; // rax
  CFSFolderExtractIcon *v10; // rbx

  inited = -2147024882;
  v9 = (CFSFolderExtractIcon *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 5) = 0LL;
    *((_DWORD *)v9 + 4) = 1;
    *(_QWORD *)v9 = &CFSFolderExtractIcon::`vftable'{for `IExtractIconA'};
    *((_QWORD *)v9 + 1) = &CFSFolderExtractIcon::`vftable'{for `IExtractIconW'};
    *((_QWORD *)v9 + 3) = &CFSFolderExtractIcon::`vftable';
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    inited = CFSFolderExtractIcon::InitFXI(v10, a1, a2);
    if ( inited >= 0 )
      inited = CFSFolderExtractIcon::QueryInterface(v10, riid, ppv);
    CExtractIconBase::Release(v10);
  }
  return (unsigned int)inited;
}

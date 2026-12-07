/*
 * XREFs of ?GetBoolAttributeValue@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEAUIXMLDOMElement@@AEBV_bstr_t@@PEA_N@Z
 * Callers:
 *     ?ParsePinnedAppNode@TaskbarLayoutParser@@AEAAJPEAUIXMLDOMNode@@PEAPEAUITaskbarLayoutItem@@@Z
 *     ?ParseSelectionAttributes@SelectionDataParser@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@UEAAJAEAV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@AEAUSelectionData@2345@@Z
 * Callees:
 *     ??1_variant_t@@QEAA@XZ
 *     ?ChangeType@_variant_t@@QEAAXGPEBV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetBoolAttributeValue(
        WindowsInternal::Shell::UnifiedTile::CuratedTileCollections *this,
        struct IXMLDOMElement *a2,
        const struct _bstr_t *a3,
        bool *a4)
{
  HRESULT (__cdecl *QueryInterface)(IXMLDOMElement *, const IID *const, void **); // rdx
  int v8; // eax
  const struct _variant_t *v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  VARIANTARG pvarSrc; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_BYTE *)a3 = 0;
  VariantInit(&pvarSrc);
  if ( a2->lpVtbl )
  {
    QueryInterface = a2->lpVtbl->QueryInterface;
  }
  else
  {
    QueryInterface = 0LL;
  }
  v8 = (*(__int64 (__fastcall **)(WindowsInternal::Shell::UnifiedTile::CuratedTileCollections *, HRESULT (__cdecl *)(IXMLDOMElement *, const IID *const, void **), VARIANTARG *))(*(_QWORD *)this + 352LL))(
         this,
         QueryInterface,
         &pvarSrc);
  v10 = v8;
  if ( v8 < 0 )
  {
    v11 = (unsigned int)v8;
    v12 = 13LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shellcommon\\shell\\tiles\\curatedtilecollections\\collectioninitialization\\helpers\\xmlhelpers.cpp",
      (const char *)v11);
    goto LABEL_12;
  }
  if ( pvarSrc.vt != 1 )
  {
    _variant_t::ChangeType(&pvarSrc, 0xBu, v9);
    if ( pvarSrc.vt == 11 )
    {
      *(_BYTE *)a3 = pvarSrc.iVal != 0;
      v10 = 0;
      goto LABEL_12;
    }
    v10 = -2147418113;
    v11 = 2147549183LL;
    v12 = 17LL;
    goto LABEL_10;
  }
  v10 = -2147023728;
LABEL_12:
  _variant_t::~_variant_t(&pvarSrc);
  return v10;
}

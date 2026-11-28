/*
 * XREFs of ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x18039E0AC
 * Callers:
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x18039D8A0 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18039D79C (-DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z @ 0x18039DFE4 (-_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x18039E2A0 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewTitleAreaWorkItem::_AddTitle(
        CPreviewTitleAreaWorkItem *this,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        struct DirectUI::DUIXmlParser *a8)
{
  unsigned int v8; // ebx
  bool v10; // di
  int v11; // edi
  int v13; // [rsp+30h] [rbp-59h] BYREF
  struct IPropertyStore *v14; // [rsp+38h] [rbp-51h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-49h] BYREF
  struct _tagpropertykey v16; // [rsp+58h] [rbp-31h] BYREF
  PROPVARIANT v17; // [rsp+70h] [rbp-19h] BYREF

  v8 = a3;
  memset(&v16, 0, sizeof(v16));
  if ( !a2
    || a3 >= a4
    || (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 12) + 32LL))(
         *((_QWORD *)this + 12),
         a3,
         &v16) < 0 )
  {
    goto LABEL_15;
  }
  v10 = 0;
  memset(&pvar, 0, sizeof(pvar));
  v13 = 0;
  if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, int *))(**((_QWORD **)this + 10) + 72LL))(
         *((_QWORD *)this + 10),
         &v16,
         &pvar,
         &v13) >= 0 )
  {
    if ( operator==((__int64)&v16, (__int64)&PKEY_ItemTypeText) )
    {
      v14 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, struct IPropertyStore **))(**((_QWORD **)this + 20) + 32LL))(
             *((_QWORD *)this + 20),
             96LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v14) >= 0 )
      {
        memset(&v17, 0, sizeof(v17));
        if ( (int)DecorateTypeValue(v14, &pvar, &v17) >= 0
          && PropVariantClear(&pvar) >= 0
          && PropVariantClear(&pvar) >= 0 )
        {
          pvar = v17;
          v17.vt = 0;
        }
        PropVariantClear(&v17);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
    }
    v11 = CPreviewTitleAreaWorkItem::_AddTitleRow(this, &v16, &pvar, a5, a6, a8);
    PropVariantClear(&pvar);
    v10 = v11 >= 0;
  }
  ++v8;
  if ( !v10 )
LABEL_15:
    CPreviewTitleAreaWorkItem::_AddSpacer(this, *((struct DirectUI::Element **)this + 17), a7, a8);
  return v8;
}

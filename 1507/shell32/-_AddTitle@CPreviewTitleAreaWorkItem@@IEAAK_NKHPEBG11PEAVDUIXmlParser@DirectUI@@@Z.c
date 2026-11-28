/*
 * XREFs of ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x1803DB8F0
 * Callers:
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x1803DAF40 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ @ 0x18004B988 (--1-$CComPtr@UIPropertyStore@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1803DAE54 (-DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z @ 0x1803DB848 (-_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x1803DBAE0 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddTitle(
        CPreviewTitleAreaWorkItem *this,
        char a2,
        unsigned int a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        unsigned __int16 *a7,
        struct DirectUI::DUIXmlParser *a8)
{
  bool v8; // r15
  unsigned int v9; // esi
  __int64 v11; // rdi
  __int128 v12; // xmm0
  struct IPropertyStore *v14; // [rsp+40h] [rbp-59h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-51h] BYREF
  PROPVARIANT v16; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v17[8]; // [rsp+78h] [rbp-21h] BYREF
  struct _tagpropertykey v18; // [rsp+80h] [rbp-19h] BYREF

  v8 = 0;
  v9 = a3;
  if ( !a2
    || a3 >= a4
    || (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 12) + 32LL))(
         *((_QWORD *)this + 12),
         a3,
         &v18) < 0 )
  {
    goto LABEL_15;
  }
  if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, _BYTE *))(**((_QWORD **)this + 10) + 72LL))(
         *((_QWORD *)this + 10),
         &v18,
         &pvar,
         v17) >= 0 )
  {
    if ( (unsigned int)operator==((__int64)&v18, (__int64)&PKEY_ItemTypeText) )
    {
      v11 = *((_QWORD *)this + 20);
      v14 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v11 + 32LL))(
             v11,
             96LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v14) >= 0 )
      {
        memset(&v16, 0, sizeof(v16));
        if ( (int)DecorateTypeValue(v14, &pvar, &v16) >= 0
          && PropVariantClear(&pvar) >= 0
          && PropVariantClear(&pvar) >= 0 )
        {
          v12 = *(_OWORD *)&v16.vt;
          v16.vt = 0;
          *(_OWORD *)&pvar.vt = v12;
          pvar.bstrblobVal.pData = v16.bstrblobVal.pData;
        }
        PropVariantClear(&v16);
      }
      ATL::CComPtr<IPropertyStore>::~CComPtr<IPropertyStore>((volatile signed __int32 **)&v14);
    }
    v8 = CPreviewTitleAreaWorkItem::_AddTitleRow(this, &v18, &pvar, a5, a6, a8) >= 0;
    PropVariantClear(&pvar);
  }
  ++v9;
  if ( !v8 )
LABEL_15:
    CPreviewTitleAreaWorkItem::_AddSpacer(this, *((struct DirectUI::Element **)this + 17), a7, a8);
  return v9;
}

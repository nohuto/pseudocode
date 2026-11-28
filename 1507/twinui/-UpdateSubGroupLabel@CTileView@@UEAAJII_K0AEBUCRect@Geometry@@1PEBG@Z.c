/*
 * XREFs of ?UpdateSubGroupLabel@CTileView@@UEAAJII_K0AEBUCRect@Geometry@@1PEBG@Z @ 0x1802D2E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VCSubGroupLabelElement@@@@YAPEAVCSubGroupLabelElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBB84 (--$element_cast@VCSubGroupLabelElement@@@@YAPEAVCSubGroupLabelElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIDimmableElement@@@@YAPEAUIDimmableElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBD48 (--$element_interface_cast@UIDimmableElement@@@@YAPEAUIDimmableElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x1802D35D0 (-_AddUpdateItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKe.c)
 *     ?_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z @ 0x1802D44F8 (-_EnsureGroup@CTileView@@AEAAJ_KPEAPEAVCGridGroup@@@Z.c)
 *     ?_EnsureTowerUpdated@CTileView@@AEAAJIPEAVCGridGroup@@PEAPEAVCGridTower@@@Z @ 0x1802D4A6C (-_EnsureTowerUpdated@CTileView@@AEAAJIPEAVCGridGroup@@PEAPEAVCGridTower@@@Z.c)
 *     ?_UpdateTileReflowHint@CTileView@@AEAAJPEAVElement@DirectUI@@0I_KIAEBUCRect@Geometry@@@Z @ 0x1802DB62C (-_UpdateTileReflowHint@CTileView@@AEAAJPEAVElement@DirectUI@@0I_KIAEBUCRect@Geometry@@@Z.c)
 *     ?CreateFromMarkup@CSubGroupLabelElement@@SAJAEBVCDUIResourceManager@@W4DEVICE_SCALE_FACTOR@@PEAPEAVElement@DirectUI@@@Z @ 0x1802EC734 (-CreateFromMarkup@CSubGroupLabelElement@@SAJAEBVCDUIResourceManager@@W4DEVICE_SCALE_FACTOR@@PEAP.c)
 *     ?Update@CSubGroupLabelElement@@QEAAJI_K0PEBG1@Z @ 0x1802ECD58 (-Update@CSubGroupLabelElement@@QEAAJI_K0PEBG1@Z.c)
 */

__int64 __fastcall CTileView::UpdateSubGroupLabel(
        CTileView *this,
        unsigned int a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        const struct Geometry::CRect *a6,
        const struct Geometry::CRect *a7,
        unsigned __int16 *a8)
{
  int *v8; // r15
  int Item; // ebx
  struct CGridContent *CurrentContent; // rax
  DirectUI::Element *v15; // rsi
  __int64 v16; // rax
  const struct CDUIResourceManager *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  struct CGridContent *v20; // rax
  __int64 v21; // rdi
  CSubGroupLabelElement *v22; // rax
  DirectUI::RichText *v23; // rdi
  struct IDUIRichTextCache *v24; // r8
  const struct Geometry::CRect *v25; // r12
  unsigned int v26; // r9d
  struct DirectUI::Element *v27; // r13
  __int64 *v28; // rdi
  __int64 v29; // rax
  unsigned __int16 *v32; // [rsp+20h] [rbp-50h]
  unsigned int v33; // [rsp+28h] [rbp-48h]
  int v34; // [rsp+28h] [rbp-48h]
  struct DirectUI::Element *v35; // [rsp+40h] [rbp-30h] BYREF
  struct CGridGroup *v36; // [rsp+48h] [rbp-28h] BYREF
  struct DirectUI::Element *v37; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v38; // [rsp+58h] [rbp-18h] BYREF
  __int64 v39; // [rsp+60h] [rbp-10h]
  __int64 v40; // [rsp+68h] [rbp-8h]
  char v41; // [rsp+B0h] [rbp+40h]
  unsigned int v42; // [rsp+B8h] [rbp+48h] BYREF

  v42 = a2;
  v8 = (int *)((char *)this - 8);
  if ( !CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
    return (unsigned int)-2147467259;
  Item = 0;
  if ( !element_cast<CGridContent>(*(CGridContent **)(*(_QWORD *)&v8[4 * v8[254] + 80] + 232LL)) )
  {
    v41 = 0;
    v35 = 0LL;
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)v8);
    Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (__int64)CurrentContent + 216,
             (__int64)&v42,
             &v35);
    if ( Item >= 0 )
    {
      v36 = 0LL;
      v37 = 0LL;
      Item = CTileView::_EnsureGroup((CTileView *)v8, a4, &v36);
      if ( Item >= 0 )
      {
        Item = CTileView::_EnsureTowerUpdated((CTileView *)v8, a3, v36, &v37);
        if ( Item >= 0 )
        {
          v15 = v35;
          v16 = element_cast<CSubGroupLabelElement>((__int64)v35);
          if ( v16 && *(_DWORD *)(v16 + 440) != *((_DWORD *)this + 51) )
          {
            DirectUI::Element::Destroy(v15, 1);
            v15 = 0LL;
            v35 = 0LL;
          }
          if ( !v15 )
          {
            Item = CSubGroupLabelElement::CreateFromMarkup(v17, (enum DEVICE_SCALE_FACTOR)*((_DWORD *)this + 51), &v35);
            if ( Item < 0 )
              return (unsigned int)Item;
            v15 = v35;
            v41 = 1;
            v18 = element_interface_cast<IDimmableElement>((__int64)v35);
            if ( v18 )
            {
              LOBYTE(v19) = *((_BYTE *)this + 1359);
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 16LL))(v18, v19);
            }
            v20 = CTileView::_GetCurrentContent((CTileView *)v8);
            Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                     (char *)v20 + 216,
                     0LL,
                     &v42,
                     &v35);
          }
          if ( Item >= 0 )
          {
            v38 = 0LL;
            v39 = 0LL;
            v40 = 0LL;
            v21 = *((_QWORD *)this + 33);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
            v39 = -1LL;
            v40 = -1LL;
            Item = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v21 + 32LL))(
                     v21,
                     a2,
                     &v38);
            if ( Item >= 0 )
            {
              v22 = (CSubGroupLabelElement *)element_cast<CSubGroupLabelElement>((__int64)v15);
              v23 = v22;
              if ( v22 )
              {
                Item = CSubGroupLabelElement::Update(v22, a2, a5, a4, a8, v38);
                if ( Item >= 0 )
                {
                  v24 = (struct IDUIRichTextCache *)*((_QWORD *)this + 124);
                  if ( v24 )
                    DirectUI::RichText::SetCache(v23, a2, v24);
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
            if ( Item >= 0 )
            {
              v25 = a7;
              v26 = a2;
              v27 = v37;
              Item = CTileView::_UpdateTileReflowHint((CTileView *)v8, v15, v37, v26, (unsigned __int64)v32, v33, a7);
              if ( Item >= 0 )
              {
                v28 = (__int64 *)*((_QWORD *)this + 28);
                if ( v28 )
                {
                  v29 = *v28;
                  if ( v41 )
                  {
                    LOBYTE(v34) = 0;
                    return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, DirectUI::Element *, struct DirectUI::Element *, const struct Geometry::CRect *, const struct Geometry::CRect *, int))(v29 + 64))(
                                           v28,
                                           v15,
                                           v27,
                                           a6,
                                           v25,
                                           v34);
                  }
                  else
                  {
                    return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, DirectUI::Element *, struct DirectUI::Element *, const struct Geometry::CRect *, const struct Geometry::CRect *))(v29 + 48))(
                                           v28,
                                           v15,
                                           v27,
                                           a6,
                                           v25);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Item;
}

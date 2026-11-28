/*
 * XREFs of ?_GetItem@CGridGroupGridProxy@@AEAAJAEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180304ED4
 * Callers:
 *     ?DoMethod@CGridGroupGridProxy@@UEAAJHPEAD@Z @ 0x180304970 (-DoMethod@CGridGroupGridProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z @ 0x1802DCA88 (-GetDuiServices@CSubView@@QEAAXPEAPEAUIGridDuiServices@@@Z.c)
 *     ?CreateRawElementProviderSimple@CEmptyCellProvider@@SAJPEAVCGridGroup@@AEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18030483C (-CreateRawElementProviderSimple@CEmptyCellProvider@@SAJPEAVCGridGroup@@AEBUtagPOINT@@PEAPEAUIRaw.c)
 *     ?CreateRawElementProviderSimple@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEBG_KAEBUtagRECT@@3PEAPEAUIRawElementProviderSimple@@@Z @ 0x180305924 (-CreateRawElementProviderSimple@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEBG_KAEBUtagR.c)
 */

__int64 __fastcall CGridGroupGridProxy::_GetItem(
        CGridGroupGridProxy *this,
        const struct tagPOINT *a2,
        struct IRawElementProviderSimple **a3)
{
  struct DirectUI::Element *v6; // rax
  CSubView *AncestorElement; // rax
  struct IGridDuiServices *v8; // rbx
  int v9; // edi
  __int64 v10; // rax
  struct CGridGroup *v11; // r15
  const unsigned __int16 *v12; // rbx
  struct CSubView *v13; // rax
  int RawElementProviderSimple; // eax
  struct IGridDuiServices *v16[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+40h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-21h]
  __int64 v19; // [rsp+50h] [rbp-19h]
  unsigned __int64 v20; // [rsp+58h] [rbp-11h]
  struct tagRECT v21; // [rsp+60h] [rbp-9h] BYREF
  struct tagRECT v22; // [rsp+70h] [rbp+7h] BYREF

  *a3 = 0LL;
  v16[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
  v6 = (struct DirectUI::Element *)element_cast<CGridGroup>(*((_QWORD *)this + 1));
  AncestorElement = _FindAncestorElement(v6, CSubView::s_pClassInfo);
  CSubView::GetDuiServices(AncestorElement, v16);
  v8 = v16[0];
  v9 = -2147467259;
  if ( v16[0] )
  {
    v10 = element_cast<CGridGroup>(*((_QWORD *)this + 1));
    pv = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v11 = (struct CGridGroup *)v10;
    v9 = (*(__int64 (__fastcall **)(struct IGridDuiServices *, _QWORD, const struct tagPOINT *, __int64 *))(*(_QWORD *)v8 + 64LL))(
           v8,
           *(_QWORD *)(v10 + 240),
           a2,
           &v17);
    if ( v9 >= 0 )
    {
      switch ( (_DWORD)v17 )
      {
        case 0:
          RawElementProviderSimple = CEmptyCellProvider::CreateRawElementProviderSimple(v11, a2, a3);
          goto LABEL_9;
        case 1:
          RawElementProviderSimple = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(
                                       v19,
                                       (__int64)a3);
          goto LABEL_9;
        case 2:
          v12 = (const unsigned __int16 *)pv;
          v13 = _FindAncestorElement(v11, CSubView::s_pClassInfo);
          RawElementProviderSimple = CVirtualGridTileElementProvider::CreateRawElementProviderSimple(
                                       v13,
                                       v12,
                                       v20,
                                       &v21,
                                       &v22,
                                       a3);
LABEL_9:
          v9 = RawElementProviderSimple;
          break;
      }
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
  return (unsigned int)v9;
}

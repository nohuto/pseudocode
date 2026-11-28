/*
 * XREFs of ?_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D830C
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803D7410 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddSaveCancel(
        struct DirectUI::Element **this,
        struct DirectUI::DUIXmlParser *a2)
{
  int v3; // edi
  __int64 v4; // rdx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rdx
  HWND v8; // rax
  HWND v9; // rbx
  LONG WindowLongW; // eax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  HWND v13; // rax
  HWND v14; // rbx
  LONG v15; // eax
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-28h] BYREF
  BOOL v18[2]; // [rsp+38h] [rbp-20h] BYREF

  v17 = 0LL;
  v3 = DirectUI::DUIXmlParser::CreateElement(a2, L"PreviewEditMetadata", 0LL, this[18], 0LL, &v17);
  if ( v3 >= 0 )
  {
    if ( *((_DWORD *)this + 47) )
    {
      v3 = DirectUI::FlowLayout::Create(0, 2u, 0, 2u, (struct DirectUI::Layout **)v18);
      if ( v3 >= 0 )
        DirectUI::Element::SetLayout(v17, *(struct DirectUI::Layout **)v18);
    }
    DirectUI::Element::SetVisible(v17, 0);
    DirectUI::Element::Add(this[18], v17);
    v5 = StrToID(L"PreviewSaveMetadata", v4);
    Descendent = DirectUI::Element::FindDescendent(v17, v5);
    if ( Descendent )
    {
      v8 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
      v9 = v8;
      if ( v8 )
      {
        WindowLongW = GetWindowLongW(v8, -16);
        SetWindowLongW(v9, -16, WindowLongW & 0xFFFFDFFF);
        SendMessageW(v9, 0xF4u, 1uLL, 0LL);
      }
    }
    v11 = StrToID(L"PreviewCancelMetadata", v7);
    v12 = DirectUI::Element::FindDescendent(v17, v11);
    if ( v12 )
    {
      v13 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v12 + 360LL))(v12);
      v14 = v13;
      if ( v13 )
      {
        v15 = GetWindowLongW(v13, -16);
        SetWindowLongW(v14, -16, v15 & 0xFFFFDFFF);
      }
    }
  }
  return (unsigned int)v3;
}

/*
 * XREFs of ?Initialize@UIPicker@@QEAAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAK@Z @ 0x18043A2B8
 * Callers:
 *     ??$Picker_ParserCreateRootElement@VUIPicker@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIPicker@@@Z @ 0x180410118 (--$Picker_ParserCreateRootElement@VUIPicker@@@@YAJPEBGPEAUHWND__@@IPEAKPEAPEAVUIPicker@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     SetWindowSubclass @ 0x1801C02B4 (SetWindowSubclass.c)
 */

__int64 __fastcall UIPicker::Initialize(
        DirectUI::TouchHWNDElement *dwRefData,
        HWND a2,
        __int64 a3,
        __int64 a4,
        struct DirectUI::Element *a5,
        unsigned int *a6)
{
  signed int v8; // ebx
  HWND v9; // rax
  UINT_PTR v10; // r8
  struct HGADGET__ *DisplayNode; // rax

  v8 = DirectUI::TouchHWNDElement::Initialize(dwRefData, a2, 1, 0x18u, 0LL, a6);
  if ( v8 >= 0 )
  {
    *((_QWORD *)dwRefData + 58) = a2;
    nNumerator = 0;
    byte_18072D06A = 1;
    qword_18072D080 = a2;
    v9 = (HWND)(*(__int64 (__fastcall **)(DirectUI::TouchHWNDElement *))(*(_QWORD *)dwRefData + 360LL))(dwRefData);
    v8 = !SetWindowSubclass(v9, UIPicker::s_UIPickerSubclassProc, v10, (DWORD_PTR)dwRefData) ? 0x80004005 : 0;
    DisplayNode = DirectUI::Element::GetDisplayNode(dwRefData);
    SetGadgetFlags(DisplayNode, 0x2000LL, 0x2000LL);
  }
  return (unsigned int)v8;
}

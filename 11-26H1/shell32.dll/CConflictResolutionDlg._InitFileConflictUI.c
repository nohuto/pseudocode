/*
 * XREFs of ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z
 *     ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z
 *     ?Create@CItemTile@@SAJPEAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@PEAVElement@3@PEAKPEAPEAV73@@Z
 */

__int64 __fastcall CConflictResolutionDlg::_InitFileConflictUI(CConflictResolutionDlg *this)
{
  int v2; // edi
  int v3; // esi
  int v4; // ecx
  unsigned int v5; // edx
  struct IUnknown *v6; // r9
  __int64 v7; // rcx
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = *(_DWORD *)(*((_QWORD *)this + 49) + 12LL) - 1;
  if ( !v4 )
  {
    v3 = 6;
    v5 = 17027;
    goto LABEL_5;
  }
  if ( v4 == 1 )
  {
    v3 = 3;
    v5 = 17024;
LABEL_5:
    _SetWindowCaption(*((HWND *)this + 33), v5);
    _SetElement(*((struct DirectUI::Element **)this + 35), L"txtInstruction", 0x4281u);
    _SetElement(*((struct DirectUI::Element **)this + 35), L"txtDescription", 0x4282u);
  }
  if ( *((_BYTE *)this + 357) )
  {
    v6 = (struct IUnknown *)*((_QWORD *)this + 50);
    v7 = *((_QWORD *)this + 34);
    v9 = *((_QWORD *)this + 37);
    v11 = 0LL;
    v2 = CItemTile::Create(v7, v3, -1, v6, 0LL, v9, v10, &v11);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::Add(*((_QWORD *)this + 37), v11);
    }
  }
  DirectUI::Element::SetContentString(*((_QWORD *)this + 41), (__int64)&pszStart);
  DirectUI::Element::SetContentString(*((_QWORD *)this + 42), (__int64)&pszStart);
  return (unsigned int)v2;
}

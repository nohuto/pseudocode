/*
 * XREFs of ??1CControlPanelItem@@AEAA@XZ @ 0x1801DFB98
 * Callers:
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x180230B48 (-Release@CControlPanelItem@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelItem::~CControlPanelItem(CControlPanelItem *this)
{
  HICON v2; // rcx
  HICON v3; // rcx

  v2 = (HICON)*((_QWORD *)this + 258);
  if ( v2 )
    DestroyIcon(v2);
  v3 = (HICON)*((_QWORD *)this + 259);
  if ( v3 )
    DestroyIcon(v3);
  ILFree(*((LPITEMIDLIST *)this + 260));
  CoTaskMemFree(*((LPVOID *)this + 262));
  CoTaskMemFree(*((LPVOID *)this + 263));
}

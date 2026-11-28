/*
 * XREFs of ?Dispatch@CControlPanelIconWorkItem@@UEAAJXZ @ 0x1803A35E0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z @ 0x180028238 (-DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z.c)
 */

__int64 __fastcall CControlPanelIconWorkItem::Dispatch(CControlPanelIconWorkItem *this)
{
  __int64 v1; // rax
  unsigned int v2; // esi
  _BYTE *v4; // r14
  __int64 v5; // rcx
  unsigned int v6; // eax
  DirectUI::Element *v7; // rcx

  v1 = *((_QWORD *)this + 11);
  v2 = 0;
  if ( v1 )
  {
    v4 = (char *)this + 97;
    if ( *((_BYTE *)this + 97) )
    {
      v5 = *((_QWORD *)this + 10);
      if ( *((_BYTE *)this + 96) )
        *(_QWORD *)(v5 + 2064) = v1;
      else
        *(_QWORD *)(v5 + 2072) = v1;
      v6 = DUI_SetElementSharedIcon(*((struct DirectUI::Element **)this + 9), *((HICON *)this + 11));
      v7 = (DirectUI::Element *)*((_QWORD *)this + 9);
      *((_QWORD *)this + 11) = 0LL;
      v2 = v6;
      DirectUI::Element::RemoveListener(
        v7,
        (struct DirectUI::IElementListener *)(((unsigned __int64)this + 64) & -(__int64)(this != 0LL)));
      *v4 = 0;
    }
  }
  return v2;
}

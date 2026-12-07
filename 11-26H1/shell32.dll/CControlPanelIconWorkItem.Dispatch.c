/*
 * XREFs of ?Dispatch@CControlPanelIconWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetElementSharedIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z
 */

__int64 __fastcall CControlPanelIconWorkItem::Dispatch(
        CControlPanelIconWorkItem *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  unsigned int v5; // esi
  _BYTE *v7; // r14
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // rcx

  v4 = *((_QWORD *)this + 11);
  v5 = 0;
  if ( v4 )
  {
    v7 = (char *)this + 97;
    if ( *((_BYTE *)this + 97) )
    {
      v8 = *((_QWORD *)this + 10);
      if ( *((_BYTE *)this + 96) )
      {
        *(_QWORD *)(v8 + 2064) = v4;
      }
      else
      {
        *(_QWORD *)(v8 + 2072) = v4;
      }
      v9 = DUI_SetElementSharedIcon(*((struct DirectUI::Element **)this + 9), *((_QWORD *)this + 11), a3, a4);
      v10 = *((_QWORD *)this + 9);
      *((_QWORD *)this + 11) = 0LL;
      v5 = v9;
      DirectUI::Element::RemoveListener(v10, ((unsigned __int64)this + 64) & -(__int64)(this != 0LL));
      *v7 = 0;
    }
  }
  return v5;
}

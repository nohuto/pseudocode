/*
 * XREFs of ?RemoveFromSelection@CFileSystemElement@@UEAAJXZ @ 0x180366890
 * Callers:
 *     <none>
 * Callees:
 *     ?Invoke@CTileActivateBehavior@@QEAAJXZ @ 0x18034DF50 (-Invoke@CTileActivateBehavior@@QEAAJXZ.c)
 */

__int64 __fastcall CFileSystemElement::RemoveFromSelection(CTileActivateBehavior **this)
{
  unsigned int v1; // ebx
  _QWORD v4[2]; // [rsp+20h] [rbp-48h] BYREF
  char v5; // [rsp+30h] [rbp-38h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  char v8; // [rsp+50h] [rbp-18h]

  v1 = 0;
  if ( *((_DWORD *)this + 124) == 7 )
  {
    v7 = 0LL;
    v8 = 0;
    v4[1] = GridSelectionOperationEvent::GridSelectionOperation;
    v6 = 2LL;
    DirectUI::Element::FireEvent((DirectUI::Element *)(this - 48), (struct DirectUI::Event *)v4, 1, 0);
    return v5 == 0 ? 0x80004005 : 0;
  }
  else if ( DirectUI::Element::GetSelected((DirectUI::Element *)(this - 48)) )
  {
    return (unsigned int)CTileActivateBehavior::Invoke(this[38]);
  }
  return v1;
}

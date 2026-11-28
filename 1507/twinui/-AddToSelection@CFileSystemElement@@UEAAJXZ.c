/*
 * XREFs of ?AddToSelection@CFileSystemElement@@UEAAJXZ @ 0x180365060
 * Callers:
 *     <none>
 * Callees:
 *     ?Invoke@CTileActivateBehavior@@QEAAJXZ @ 0x18034DF50 (-Invoke@CTileActivateBehavior@@QEAAJXZ.c)
 */

__int64 __fastcall CFileSystemElement::AddToSelection(CTileActivateBehavior **this)
{
  DirectUI::Element *v1; // rsi
  unsigned int v3; // ebx
  _BYTE v5[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+28h] [rbp-40h]
  char v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+48h] [rbp-20h]
  char v10; // [rsp+50h] [rbp-18h]

  v1 = (DirectUI::Element *)(this - 48);
  v3 = 0;
  if ( !DirectUI::Element::GetSelected((DirectUI::Element *)(this - 48)) )
  {
    if ( *((_DWORD *)this + 124) == 7 )
    {
      v6 = GridSelectionOperationEvent::GridSelectionOperation;
      v9 = 0LL;
      v10 = 0;
      v8 = 0LL;
      DirectUI::Element::FireEvent(v1, (struct DirectUI::Event *)v5, 1, 0);
      return v7 == 0 ? 0x80004005 : 0;
    }
    else
    {
      return (unsigned int)CTileActivateBehavior::Invoke(this[38]);
    }
  }
  return v3;
}

/*
 * XREFs of ?OnItemMoved@CItemCollectionEventHandler@@UEAAJPEAUIItem@@0@Z @ 0x1802B7D20
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CItemCollectionEventHandler::OnItemMoved(
        CItemCollectionEventHandler *this,
        struct IItem *a2,
        struct IItem *a3)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_CollectionEvent_OnItemMoved);
  return (*(__int64 (__fastcall **)(_QWORD, struct IItem *, struct IItem *))(**((_QWORD **)this + 2) + 64LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}

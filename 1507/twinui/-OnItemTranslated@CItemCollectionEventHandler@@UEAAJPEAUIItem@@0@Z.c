/*
 * XREFs of ?OnItemTranslated@CItemCollectionEventHandler@@UEAAJPEAUIItem@@0@Z @ 0x1802B7DA0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CItemCollectionEventHandler::OnItemTranslated(
        CItemCollectionEventHandler *this,
        struct IItem *a2,
        struct IItem *a3)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_CollectionEvent_OnItemTranslated);
  return (*(__int64 (__fastcall **)(_QWORD, struct IItem *, struct IItem *))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}

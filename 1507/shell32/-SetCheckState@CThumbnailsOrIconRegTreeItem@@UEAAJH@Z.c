/*
 * XREFs of ?SetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJH@Z @ 0x180386EA0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x18009C810 (SHGetSetSettings.c)
 */

__int64 __fastcall CThumbnailsOrIconRegTreeItem::SetCheckState(CThumbnailsOrIconRegTreeItem *this, int a2)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-28h] BYREF

  *((_DWORD *)&v3 + 7) ^= (*((_BYTE *)&v3 + 28) ^ (unsigned __int8)(16 * (a2 == 0))) & 0x10;
  SHGetSetSettings(&v3, 0x1000000u, 1);
  return 0LL;
}

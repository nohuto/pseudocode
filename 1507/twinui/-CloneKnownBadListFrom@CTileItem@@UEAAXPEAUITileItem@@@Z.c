/*
 * XREFs of ?CloneKnownBadListFrom@CTileItem@@UEAAXPEAUITileItem@@@Z @ 0x1803316D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileItem::CloneKnownBadListFrom(CTileItem *this, struct ITileItem *a2)
{
  *((_DWORD *)this + 81) = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)a2 + 768LL))(a2);
  (*(void (__fastcall **)(struct ITileItem *, char *, __int64))(*(_QWORD *)a2 + 776LL))(a2, (char *)this + 304, 5LL);
}

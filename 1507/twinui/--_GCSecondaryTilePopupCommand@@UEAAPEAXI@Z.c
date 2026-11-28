/*
 * XREFs of ??_GCSecondaryTilePopupCommand@@UEAAPEAXI@Z @ 0x1800C0C10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CSecondaryTilePopupCommand *__fastcall CSecondaryTilePopupCommand::`scalar deleting destructor'(
        CSecondaryTilePopupCommand *this,
        char a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    *((_QWORD *)this + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

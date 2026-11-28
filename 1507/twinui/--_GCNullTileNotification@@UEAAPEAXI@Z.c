/*
 * XREFs of ??_GCNullTileNotification@@UEAAPEAXI@Z @ 0x18033E3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CNullTileNotification *__fastcall CNullTileNotification::`scalar deleting destructor'(
        CNullTileNotification *this,
        char a2)
{
  *(_QWORD *)this = &CNullTileNotification::`vftable';
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

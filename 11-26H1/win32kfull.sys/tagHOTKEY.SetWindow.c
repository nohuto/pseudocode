/*
 * XREFs of ?SetWindow@tagHOTKEY@@QEAAXPEAUtagWND@@@Z
 * Callers:
 *     ?HKRemoveHotkeyOrMakePlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 * Callees:
 *     <none>
 */

void __fastcall tagHOTKEY::SetWindow(tagHOTKEY *this, struct tagWND *a2)
{
  __int64 v2; // rax

  v2 = 0LL;
  if ( a2 )
  {
    v2 = *(_QWORD *)a2;
  }
  *((_QWORD *)this + 2) = v2;
}

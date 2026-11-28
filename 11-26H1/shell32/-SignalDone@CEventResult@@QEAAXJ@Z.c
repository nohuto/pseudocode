/*
 * XREFs of ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x180193244
 * Callers:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180045C9C (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800A1C40 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_OnPrepareDone@CDefView@@AEAAJJ@Z @ 0x1801931F4 (-_OnPrepareDone@CDefView@@AEAAJJ@Z.c)
 *     ?v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ @ 0x18052A8A0 (-v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ.c)
 *     ?v_RunTask@CCheckSaveLocationTask@@MEAAXXZ @ 0x18052A8D0 (-v_RunTask@CCheckSaveLocationTask@@MEAAXXZ.c)
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x18052A900 (-v_RunTask@CSaveLocationsTask@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CEventResult::SignalDone(CEventResult *this, int a2)
{
  if ( !*((_DWORD *)this + 5)
    || !*((_DWORD *)this + 6) && _InterlockedIncrement((volatile signed __int32 *)this + 6) == 1 )
  {
    *((_DWORD *)this + 4) = a2;
    SetEvent(*((HANDLE *)this + 1));
  }
}

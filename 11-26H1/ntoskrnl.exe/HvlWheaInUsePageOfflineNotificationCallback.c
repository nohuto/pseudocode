/*
 * XREFs of HvlWheaInUsePageOfflineNotificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

bool __fastcall HvlWheaInUsePageOfflineNotificationCallback(
        PFN_NUMBER Page,
        BOOLEAN Poisoned,
        _DWORD *Context,
        PNTSTATUS CallbackStatus)
{
  char v4; // bl
  NTSTATUS v6; // eax

  v4 = 0;
  if ( !Poisoned )
  {
    *(_QWORD *)Context = Page << 12;
    Context[7] = 1;
    *((_QWORD *)Context + 2) = 0LL;
    *((_QWORD *)Context + 773) = 0LL;
    Context[6] = 0;
    *((_BYTE *)Context + 8) = 0;
    *(_DWORD *)((char *)Context + 10) = 0x1000000;
    *((_BYTE *)Context + 14) = 0;
    v6 = guard_dispatch_icall_no_overrides((__int64)Context, 0LL);
    *CallbackStatus = v6;
    return v6 >= 0;
  }
  return v4;
}

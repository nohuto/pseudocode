/*
 * XREFs of UpdateDirtyVisRgnTrackers
 * Callers:
 *     ??1MaybeEnterLeaveCritSharedOnly@@QEAA@XZ
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     NtUserGetKeyState
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall UpdateDirtyVisRgnTrackers(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 3512LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}

/*
 * XREFs of PostPlaySoundMessage
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     DestroyProcessInfo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PostPlaySoundMessage(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64); // rax

  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 1704LL);
  if ( v2 )
  {
    return v2(a1);
  }
  else
  {
    return 3221225659LL;
  }
}

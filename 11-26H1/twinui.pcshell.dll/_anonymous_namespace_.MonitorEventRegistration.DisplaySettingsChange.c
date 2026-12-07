/*
 * XREFs of _anonymous_namespace_::MonitorEventRegistration::DisplaySettingsChange
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall anonymous_namespace_::MonitorEventRegistration::DisplaySettingsChange(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  }
  return 0LL;
}

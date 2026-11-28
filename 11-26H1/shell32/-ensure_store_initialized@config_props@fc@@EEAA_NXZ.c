/*
 * XREFs of ?ensure_store_initialized@config_props@fc@@EEAA_NXZ @ 0x1802E4210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall fc::config_props::ensure_store_initialized(fc::config_props *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 48LL))(v1);
  else
    return 0;
}

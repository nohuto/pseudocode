/*
 * XREFs of ?Destroy@CFilterControl@@UEAAJXZ @ 0x18045CF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterControl::Destroy(CFilterControl *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 8);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 152LL))(v1, 0LL);
  else
    return 0LL;
}

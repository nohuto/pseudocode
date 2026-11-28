/*
 * XREFs of ?AppliesToCategory@CETWTrigger@Diagnostics@Microsoft@@UEBA_N_K@Z @ 0x180092AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CETWTrigger::AppliesToCategory(
        Microsoft::Diagnostics::CETWTrigger *this,
        __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 || (a2 & *((_QWORD *)this + 33)) != 0 )
    return 1LL;
  return result;
}

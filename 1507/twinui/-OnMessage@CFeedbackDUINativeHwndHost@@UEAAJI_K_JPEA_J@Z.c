/*
 * XREFs of ?OnMessage@CFeedbackDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x18026C770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFeedbackDUINativeHwndHost::OnMessage(
        CFeedbackDUINativeHwndHost *this,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 result; // rax

  result = 1LL;
  *a5 = 0LL;
  if ( *((_QWORD *)this + 6) )
  {
    if ( a2 == 33 )
    {
      *a5 = 3LL;
      return 0LL;
    }
  }
  return result;
}

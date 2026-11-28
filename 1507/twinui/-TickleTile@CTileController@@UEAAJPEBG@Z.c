/*
 * XREFs of ?TickleTile@CTileController@@UEAAJPEBG@Z @ 0x180590210
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::TickleTile(CTileController *this, const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *((_QWORD *)this + 5);
  result = 2147500037LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(*(_QWORD *)v2 + 184LL))(
             *((_QWORD *)this + 5),
             a2);
  return result;
}

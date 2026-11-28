/*
 * XREFs of ?AddToHistory@CSearchPaneBrokerWrapper@@UEAAJPEBG0@Z @ 0x180451760
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::AddToHistory(
        CSearchPaneBrokerWrapper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rdi
  __int64 result; // rax

  v3 = *((_QWORD *)this + 3);
  result = 0LL;
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v3 + 56LL))(
             *((_QWORD *)this + 3),
             a2,
             a3);
  return result;
}

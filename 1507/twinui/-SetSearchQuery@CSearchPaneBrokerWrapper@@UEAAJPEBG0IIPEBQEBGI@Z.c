/*
 * XREFs of ?SetSearchQuery@CSearchPaneBrokerWrapper@@UEAAJPEBG0IIPEBQEBGI@Z @ 0x1804519D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::SetSearchQuery(
        CSearchPaneBrokerWrapper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        const unsigned __int16 *const *a6,
        unsigned int a7)
{
  __int64 v7; // rdi
  __int64 result; // rax

  v7 = *((_QWORD *)this + 3);
  result = 0LL;
  if ( v7 )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, _QWORD, unsigned int, const unsigned __int16 *const *, unsigned int))(*(_QWORD *)v7 + 40LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  return result;
}

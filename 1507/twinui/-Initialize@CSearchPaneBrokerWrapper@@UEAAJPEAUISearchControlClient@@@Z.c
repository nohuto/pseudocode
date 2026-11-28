/*
 * XREFs of ?Initialize@CSearchPaneBrokerWrapper@@UEAAJPEAUISearchControlClient@@@Z @ 0x180451880
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::Initialize(
        CSearchPaneBrokerWrapper *this,
        struct ISearchControlClient *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *((_QWORD *)this + 3);
  result = 0LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, struct ISearchControlClient *))(*(_QWORD *)v2 + 24LL))(
             *((_QWORD *)this + 3),
             a2);
  return result;
}

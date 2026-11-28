/*
 * XREFs of ?get_HasCurrent@?$CVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@UEAAJPEAE@Z @ 0x18040E2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVectorIterator<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>::get_HasCurrent(
        __int64 a1,
        bool *a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 40) + 56LL))(
             *(_QWORD *)(a1 + 40),
             &v5);
  if ( (int)result >= 0 )
    *a2 = *(_DWORD *)(a1 + 32) < v5;
  return result;
}

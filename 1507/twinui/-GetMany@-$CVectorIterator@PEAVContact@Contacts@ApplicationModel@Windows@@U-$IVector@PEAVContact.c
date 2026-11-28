/*
 * XREFs of ?GetMany@?$CVectorIterator@PEAVContact@Contacts@ApplicationModel@Windows@@U?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@UEAAJIPEAPEAUIContact@Contacts@ApplicationModel@Windows@@PEAI@Z @ 0x1803C13A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVectorIterator<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>>::GetMany(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD *))(**(_QWORD **)(a1 + 40) + 128LL))(
             *(_QWORD *)(a1 + 40),
             *(unsigned int *)(a1 + 32),
             a2,
             a3,
             a4);
  if ( (int)result >= 0 )
    *(_DWORD *)(a1 + 32) += *a4;
  return result;
}

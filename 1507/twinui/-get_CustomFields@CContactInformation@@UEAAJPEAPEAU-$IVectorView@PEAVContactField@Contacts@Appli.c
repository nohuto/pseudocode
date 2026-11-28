/*
 * XREFs of ?get_CustomFields@CContactInformation@@UEAAJPEAPEAU?$IVectorView@PEAVContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803CAE90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CContactInformation::get_CustomFields(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 80) + 64LL))(*(_QWORD *)(a1 + 80), a2);
}

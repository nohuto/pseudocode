/*
 * XREFs of ?CreateField_Default@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldType@Contacts@ApplicationModel@Windows@@PEAPEAUIContactField@456@@Z @ 0x1803CCC40
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateField_Category@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldType@Contacts@ApplicationModel@Windows@@W4ContactFieldCategory@456@PEAPEAUIContactField@456@@Z @ 0x1803CCBA0 (-CreateField_Category@CContactFieldFactory@@UEAAJPEAUHSTRING__@@W4ContactFieldType@Contacts@Appl.c)
 */

__int64 __fastcall CContactFieldFactory::CreateField_Default(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  return CContactFieldFactory::CreateField_Category(a1, a2, a3, 0, a4);
}

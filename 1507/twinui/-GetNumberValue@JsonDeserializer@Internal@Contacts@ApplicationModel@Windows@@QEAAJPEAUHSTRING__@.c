/*
 * XREFs of ?GetNumberValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PEAN@Z @ 0x180240E1C
 * Callers:
 *     ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@234@@Z @ 0x180240978 (-DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@P.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetNumberValue(
        Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *this,
        HSTRING a2,
        double *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, HSTRING, double *))(**(_QWORD **)this + 88LL))(*(_QWORD *)this, a2, a3);
}

/*
 * XREFs of ?GetBindableActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAU?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@@Z @ 0x180230400
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::GetBindableActionControls(
        __int64 a1,
        __int64 a2)
{
  return (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(a1 + 56))(
           *(_QWORD *)(a1 + 56),
           &GUID_ff6e21da_4a28_5523_99c2_63f93999354c,
           a2);
}

/*
 * XREFs of ?GetDesiredFieldsWithContactFieldType@CContactPickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043EC70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CContactPickerController::GetDesiredFieldsWithContactFieldType(
        CContactPickerController *this,
        const struct _GUID *a2,
        void **a3)
{
  *a3 = 0LL;
  return (***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 48) + 48LL))(
           *(_QWORD *)(*((_QWORD *)this + 48) + 48LL),
           a2,
           a3);
}

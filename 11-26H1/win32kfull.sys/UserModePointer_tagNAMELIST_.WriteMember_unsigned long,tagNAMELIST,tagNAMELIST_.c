/*
 * XREFs of ??$WriteMember@KUtagNAMELIST@@U1@@?$UserModePointer@UtagNAMELIST@@@@QEAAXPEQtagNAMELIST@@KAEBK@Z
 * Callers:
 *     _BuildNameList
 *     NtUserBuildNameList
 * Callees:
 *     RtlWriteULongToUser
 */

void __fastcall UserModePointer<tagNAMELIST>::WriteMember<unsigned long,tagNAMELIST,tagNAMELIST>(
        _QWORD *a1,
        int a2,
        int *a3)
{
  RtlWriteULongToUser((_DWORD *)(*a1 + a2), *a3);
}

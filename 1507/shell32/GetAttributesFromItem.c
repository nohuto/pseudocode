/*
 * XREFs of GetAttributesFromItem @ 0x1800144EC
 * Callers:
 *     SHGetTargetFolderIDList @ 0x18001444C (SHGetTargetFolderIDList.c)
 *     ?Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18045C9A0 (-Resolve@CPublishedItem@@UEAAJPEAUHWND__@@PEAH@Z.c)
 *     IsFastLocation @ 0x1804F50D0 (IsFastLocation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetAttributesFromItem(__int64 a1, unsigned int a2)
{
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 48LL))(a1, a2, &v3);
  return v3;
}

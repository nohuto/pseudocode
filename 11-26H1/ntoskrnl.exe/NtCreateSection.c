/*
 * XREFs of NtCreateSection
 * Callers:
 *     DifNtCreateSectionWrapper
 * Callees:
 *     MiCreateSectionCommon
 */

NTSTATUS __stdcall NtCreateSection(
        PHANDLE SectionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PLARGE_INTEGER MaximumSize,
        ULONG SectionPageProtection,
        ULONG AllocationAttributes,
        HANDLE FileHandle)
{
  ULONG v7; // r10d
  int v10; // r8d
  unsigned __int64 *Address; // rdx
  ULONGLONG ullMultiplicand; // [rsp+40h] [rbp-38h]
  __int128 v14; // [rsp+60h] [rbp-18h] BYREF

  v7 = AllocationAttributes;
  v14 = 0LL;
  if ( (AllocationAttributes & 0x7F) != 0 )
  {
    v7 = AllocationAttributes & 0xFFFFFF80;
    *(_QWORD *)&v14 = 2LL;
    Address = (unsigned __int64 *)&v14;
    DWORD2(v14) = (AllocationAttributes & 0x7F) - 1;
    v10 = 1;
  }
  else
  {
    v10 = 0;
    Address = 0LL;
  }
  LODWORD(ullMultiplicand) = v10;
  return MiCreateSectionCommon(
           SectionHandle,
           DesiredAccess,
           (__int64)ObjectAttributes,
           (__int64)MaximumSize,
           SectionPageProtection,
           v7,
           (ULONG_PTR)FileHandle,
           Address,
           ullMultiplicand,
           1,
           KeGetCurrentThread()->PreviousMode);
}

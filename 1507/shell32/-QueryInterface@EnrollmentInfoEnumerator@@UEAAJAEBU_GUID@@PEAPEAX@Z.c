/*
 * XREFs of ?QueryInterface@EnrollmentInfoEnumerator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805E53E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall EnrollmentInfoEnumerator::QueryInterface(
        EnrollmentInfoEnumerator *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rax
  __int64 v5; // rax

  *a3 = 0LL;
  v3 = -2147467262;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4;
  if ( !v4 )
    goto LABEL_7;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_7d8e0ca7_fc50_432d_b1e7_f9d1e129d3ad.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_7d8e0ca7_fc50_432d_b1e7_f9d1e129d3ad.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_7d8e0ca7_fc50_432d_b1e7_f9d1e129d3ad.Data4;
  if ( !v5 )
  {
LABEL_7:
    *a3 = this;
    (*(void (__fastcall **)(EnrollmentInfoEnumerator *, const struct _GUID *, void **, __int64))(*(_QWORD *)this + 8LL))(
      this,
      a2,
      a3,
      2147500034LL);
    return 0;
  }
  return v3;
}

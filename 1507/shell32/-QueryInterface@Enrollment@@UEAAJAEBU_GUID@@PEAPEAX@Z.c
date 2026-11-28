/*
 * XREFs of ?QueryInterface@Enrollment@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805E4320
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Enrollment::QueryInterface(Enrollment *this, const struct _GUID *a2, void **a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rax
  __int64 v5; // rax

  v3 = -2147467262;
  if ( a3 )
  {
    *a3 = 0LL;
    v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data1 )
      v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4;
    if ( !v4 )
      goto LABEL_9;
    v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_d0f03218_7463_45ae_986b_999945717e58.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_d0f03218_7463_45ae_986b_999945717e58.Data1 )
      v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_d0f03218_7463_45ae_986b_999945717e58.Data4;
    if ( !v5 )
    {
LABEL_9:
      *a3 = this;
      (*(void (__fastcall **)(Enrollment *, const struct _GUID *, void **, __int64))(*(_QWORD *)this + 8LL))(
        this,
        a2,
        a3,
        2147500034LL);
      return 0;
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v3;
}

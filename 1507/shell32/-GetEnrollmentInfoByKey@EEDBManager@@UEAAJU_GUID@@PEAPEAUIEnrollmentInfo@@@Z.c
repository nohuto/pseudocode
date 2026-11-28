/*
 * XREFs of ?GetEnrollmentInfoByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAUIEnrollmentInfo@@@Z @ 0x1805E1BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EEDBManager::GetEnrollmentInfoByKey(
        EEDBManager *this,
        struct _GUID *a2,
        struct IEnrollmentInfo **a3)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, struct IEnrollmentInfo **); // rbx
  int v5; // esi
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, GUID *, struct IEnrollmentInfo **); // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  v8 = 0LL;
  if ( a3 )
  {
    v7 = (__int128)*a2;
    v5 = (*(__int64 (__fastcall **)(EEDBManager *, __int128 *, _QWORD))(*(_QWORD *)this + 40LL))(this, &v7, &v8);
    v4 = v8;
    if ( v5 >= 0 )
    {
      v5 = (**v8)(v8, &GUID_d0f03218_7463_45ae_986b_999945717e58, a3);
      v4 = v8;
    }
  }
  else
  {
    v5 = -2147024809;
  }
  if ( v4 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, struct IEnrollmentInfo **), struct _GUID *))(*v4)[2])(
      v4,
      a2);
  return (unsigned int)v5;
}

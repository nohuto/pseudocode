/*
 * XREFs of ?GetEnrollmentsOfTypes@EEDBManager@@UEAAJ_KPEAPEAUIEnrollmentInfoEnumerator@@@Z @ 0x1805E21D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Initialize@EnrollmentInfoEnumerator@@QEAAJPEAUIDatabaseManager@@W4EnrollmentStateTag@@1_K@Z @ 0x1805E5378 (-Initialize@EnrollmentInfoEnumerator@@QEAAJPEAUIDatabaseManager@@W4EnrollmentStateTag@@1_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EEDBManager::GetEnrollmentsOfTypes(
        EEDBManager *this,
        __int64 a2,
        struct IEnrollmentInfoEnumerator **a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  int v8; // esi

  v6 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v7 = v6;
  if ( v6 )
  {
    *v6 = &EnrollmentInfoEnumerator::`vftable'{for `IEnrollmentInfoEnumerator'};
    v6[1] = &EnrollmentInfoEnumerator::`vftable'{for `IAttachEnrollEngine'};
    *((_DWORD *)v6 + 4) = 0;
    v6[4] = 0LL;
    *((_DWORD *)v6 + 10) = 0;
    v6[6] = 0LL;
    *((_DWORD *)v6 + 14) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
  if ( a3 )
  {
    v8 = EnrollmentInfoEnumerator::Initialize(v7, this, 5LL, 4LL, a2);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IEnrollmentInfoEnumerator **))*v7)(
             v7,
             &GUID_7d8e0ca7_fc50_432d_b1e7_f9d1e129d3ad,
             a3);
  }
  else
  {
    v8 = -2147467261;
  }
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  return (unsigned int)v8;
}

/*
 * XREFs of ?get_Next@EnrollmentInfoEnumerator@@UEAAJPEAPEAUIEnrollmentInfo@@@Z @ 0x1805E5490
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall EnrollmentInfoEnumerator::get_Next(EnrollmentInfoEnumerator *this, struct IEnrollmentInfo **a2)
{
  __int64 v2; // rbx
  signed __int32 v5; // esi
  __int64 v6; // rdx
  unsigned __int16 *v7; // rcx
  __int64 v8; // rdx
  unsigned __int16 *v9; // rcx
  __int64 v10; // rdi
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-58h] BYREF
  UUID v13; // [rsp+30h] [rbp-48h] BYREF
  UUID Uuid; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
    v6 = *((unsigned int *)this + 14);
    if ( (unsigned int)v6 >= *((_DWORD *)this + 10) )
    {
      v5 = 1;
    }
    else
    {
      v7 = *(unsigned __int16 **)(*((_QWORD *)this + 6) + 8 * v6);
      *((_DWORD *)this + 14) = v6 + 1;
      if ( UuidFromStringW(v7, &Uuid) )
      {
        v8 = *((unsigned int *)this + 14);
        v9 = *(unsigned __int16 **)(*((_QWORD *)this + 6) + 8 * v8);
        *((_DWORD *)this + 14) = v8 + 1;
        v5 = UuidFromStringW(v9, &Uuid) | 0x80010000;
      }
      else
      {
        v5 = 0;
      }
      if ( v5 >= 0 )
      {
        v10 = *((_QWORD *)this + 3);
        v13 = Uuid;
        v5 = (*(__int64 (__fastcall **)(__int64, UUID *, BOOL *))(*(_QWORD *)v10 + 24LL))(v10, &v13, SecuritySet);
        if ( v5 >= 0 )
        {
          (**(void (__fastcall ***)(__int64, _QWORD))(*(_QWORD *)SecuritySet + 8LL))(
            *(_QWORD *)SecuritySet + 8LL,
            *((_QWORD *)this + 4));
          if ( !*(_QWORD *)SecuritySet )
            return (unsigned int)-2147418113;
          v5 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IEnrollmentInfo **))SecuritySet)(
                 *(_QWORD *)SecuritySet,
                 &GUID_d0f03218_7463_45ae_986b_999945717e58,
                 a2);
        }
      }
      v2 = *(_QWORD *)SecuritySet;
    }
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}

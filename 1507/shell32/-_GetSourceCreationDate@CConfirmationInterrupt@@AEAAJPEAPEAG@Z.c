/*
 * XREFs of ?_GetSourceCreationDate@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1803B41EC
 * Callers:
 *     ?_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x1803B4074 (-_GetMergeFolderInfo@CConfirmationInterrupt@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CConfirmationInterrupt::_GetSourceCreationDate(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  HRESULT v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-40h] BYREF

  *a2 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 8);
  v7 = 0LL;
  v5 = (**v3)(v3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v7);
  if ( v5 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v5 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v7 + 104LL))(
           v7,
           &PKEY_DateCreated,
           &pvar);
    if ( v5 >= 0 )
    {
      if ( *((_QWORD *)this + 10)
        || (v5 = PSGetPropertySystem(&GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3, (void **)this + 10), v5 >= 0) )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, PROPVARIANT *, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 10) + 64LL))(
               *((_QWORD *)this + 10),
               &PKEY_DateModified,
               &pvar,
               0LL,
               a2);
        if ( v5 >= 0 )
        {
          if ( !*a2 )
            v5 = -2147467259;
        }
        else
        {
          *a2 = 0LL;
        }
      }
      PropVariantClear(&pvar);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)v5;
}

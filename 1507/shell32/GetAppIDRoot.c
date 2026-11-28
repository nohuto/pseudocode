/*
 * XREFs of GetAppIDRoot @ 0x18008B870
 * Callers:
 *     SHELL32_GetAppIDRoot @ 0x18028E360 (SHELL32_GetAppIDRoot.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetAppIDRoot(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  int v8; // esi
  int v10; // eax
  __int64 v11; // rdi
  void (__fastcall *v12)(__int64); // rbx
  int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h] BYREF
  int v16; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  a4[1] = 0LL;
  a4[2] = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 1350565896LL, &v16);
  if ( v8 >= 0 )
  {
    if ( v16 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a1)(
             a1,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v14);
      if ( v8 >= 0 )
      {
        while ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, _QWORD *))(*(_QWORD *)v14 + 104LL))(
                  v14,
                  &PKEY_AppUserModel_ID,
                  a4) < 0
             || !*(_WORD *)a4 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, &v15);
          v11 = v14;
          v8 = v10;
          v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL);
          if ( v10 >= 0 )
          {
            v12(v14);
            v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
                    v15,
                    &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v14);
            v11 = v15;
            v8 = v13;
            v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL);
          }
          v12(v11);
          if ( v8 < 0 )
            return (unsigned int)v8;
        }
        v8 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v14)(v14, a2, a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  return (unsigned int)v8;
}

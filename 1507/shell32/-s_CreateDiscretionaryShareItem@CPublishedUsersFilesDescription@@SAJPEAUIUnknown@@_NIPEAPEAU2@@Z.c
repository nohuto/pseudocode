/*
 * XREFs of ?s_CreateDiscretionaryShareItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x18045D990
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CPublishedItem_CreateInstance @ 0x18045E27C (CPublishedItem_CreateInstance.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::s_CreateDiscretionaryShareItem(
        struct IUnknown *a1,
        char a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  int Instance; // esi
  __int64 v8; // rax
  __int64 *v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
               &v10);
  if ( Instance >= 0 )
  {
    v8 = *v10;
    if ( a2 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v8)(
                   v10,
                   &GUID_d384fb71_bf0f_4c28_90f5_0faa59f8331f,
                   &v13);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v13 + 24LL))(v13, &pv);
        if ( Instance >= 0 )
        {
          Instance = CPublishedItem_CreateInstance((unsigned __int16 *)pv);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v10 + 120))(v10, v11);
            if ( Instance >= 0 )
              Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IUnknown **))v11)(
                           v11,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           a4);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      if ( (*(unsigned int (__fastcall **)(__int64 *))(v8 + 136))(v10) )
        Instance = -2147467259;
      else
        Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, struct IUnknown **))(*v10 + 112))(
                     v10,
                     a3,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     a4);
      if ( Instance < 0 )
        Instance = -2147319765;
    }
    (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
  }
  return (unsigned int)Instance;
}

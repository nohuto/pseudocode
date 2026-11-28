/*
 * XREFs of ?s_CreateDiscretionaryShareItem@CPublishedUsersFilesDescription@@SAJPEAUIUnknown@@_NIPEAPEAU2@@Z @ 0x1804B1B40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     CPublishedItem_CreateInstance @ 0x1804B2708 (CPublishedItem_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::s_CreateDiscretionaryShareItem(
        struct IUnknown *a1,
        char a2,
        unsigned int a3,
        struct IUnknown **a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int Instance; // ebx
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  lpVtbl = a1->lpVtbl;
  v10 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
               a1,
               &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
               &v10);
  if ( Instance >= 0 )
  {
    if ( a2 )
    {
      v13 = 0LL;
      Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
                   v10,
                   &GUID_d384fb71_bf0f_4c28_90f5_0faa59f8331f,
                   &v13);
      if ( Instance >= 0 )
      {
        pv = 0LL;
        Instance = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v13 + 24LL))(v13, &pv);
        if ( Instance >= 0 )
        {
          v11 = 0LL;
          Instance = CPublishedItem_CreateInstance((unsigned __int16 *)pv);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 120LL))(v10, v11);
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
    else if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 136LL))(v10)
           || (Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v10 + 112LL))(
                            v10,
                            a3,
                            &GUID_00000000_0000_0000_c000_000000000046,
                            a4),
               Instance < 0) )
    {
      Instance = -2147319765;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)Instance;
}

/*
 * XREFs of ?Initialize@CStaticPropertyControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180446270
 * Callers:
 *     ?Initialize@CStaticPropertyControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x1804463C0 (-Initialize@CStaticPropertyControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x1801AC8E0 (-Initialize@CPropertyControlBase@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStaticPropertyControl::Initialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        int a3)
{
  int v5; // ebx
  __int64 (__fastcall **v6)(_QWORD, GUID *, IUnknown **); // rax
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  GUID rguid2; // [rsp+40h] [rbp-20h] BYREF

  v5 = CPropertyControlBase::Initialize(a1, a2, a3);
  if ( v5 >= 0 )
  {
    v6 = *a2;
    v9 = 0LL;
    v5 = (*v6)(a2, &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001, (IUnknown **)&v9);
    if ( v5 >= 0 )
    {
      rguid2 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)v9 + 24LL))(v9, 0LL, &rguid2) >= 0
        && !IsEqualGUID(&CLSID_DocPropStaticControl, &rguid2) )
      {
        ppv = 0LL;
        v5 = CoCreateInstance(&rguid2, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, &ppv);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, a2, 0LL);
          if ( v5 >= 0 )
            v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64))ppv)(
                   ppv,
                   &GUID_1572dd51_443c_44b0_ace4_38a005fc697e,
                   a1 + 272);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v5;
}

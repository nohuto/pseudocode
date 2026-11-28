/*
 * XREFs of ?GetPromptText@CDefView@@UEAAJPEAGI@Z @ 0x1801850B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::GetPromptText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  IUnknown *v4; // rcx
  __int64 v7; // rcx
  int v8; // ebx
  void (*v10)(void); // rax
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF

  ppvOut = 0LL;
  v4 = (IUnknown *)*((_QWORD *)this - 6);
  if ( !v4 )
    v4 = (IUnknown *)*((_QWORD *)this + 56);
  if ( IUnknown_QueryService(v4, &IID_IShellSearchTargetServices, &GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026, &ppvOut) >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
    v10 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
LABEL_9:
    v10();
    return (unsigned int)v8;
  }
  v7 = *((_QWORD *)this + 78);
  v12 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
         v7,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v12);
  if ( v8 >= 0 )
  {
    v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v12)(
           v12,
           &GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026,
           &ppvOut);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    v10 = *(void (**)(void))(*(_QWORD *)v12 + 16LL);
    goto LABEL_9;
  }
  return (unsigned int)v8;
}

/*
 * XREFs of ?Initialize@CRatingsControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180443E20
 * Callers:
 *     ?Initialize@CRatingsControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x180443EF0 (-Initialize@CRatingsControl@@W7EAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x180445B18 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRatingsControl::Initialize(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        int a3)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, IUnknown **); // rax
  int v6; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  punk = 0LL;
  v6 = (*v3)(a2, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &punk);
  if ( v6 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 48), punk);
    ((void (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[1].QueryInterface)(punk, a1 + 56);
    *(_DWORD *)(a1 + 188) = a3;
    v6 = CRatingsControl::_ReloadImages((CRatingsControl *)(a1 - 48));
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v6;
}

/*
 * XREFs of ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x1800A6F78
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800A6630 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?IsLayoutSupported@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1801BD1C0 (-IsLayoutSupported@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::_AdjustLayout(
        CDUIViewFrame *this,
        struct IUnknown *a2,
        struct IUnknown **a3,
        bool *a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  bool v9; // al
  unsigned int v10; // edi
  IUnknown *v11; // rcx
  HRESULT v12; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-28h] BYREF
  int v17; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v17 = 1;
  v16 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
         &v16) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 24LL))(v16, &v17);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( v17 == 3 || v17 == 15 || v17 == 16 || (unsigned int)(v17 - 17) <= 1 )
  {
    v9 = 1;
    v10 = 0;
  }
  else
  {
    v9 = 0;
    v10 = 1;
  }
  if ( a4 )
    *a4 = v9;
  v11 = (IUnknown *)*((_QWORD *)this + 13);
  ppv = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(v11, &IID_ILayoutModifier, &GUID_90b4135a_95ba_46ea_8caa_e05b45cd801e, &ppvOut) >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, GUID *, LPVOID *))ppvOut)(
           ppvOut,
           &GUID_d783f427_3c66_4cff_87b6_b0db2305736c,
           &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v10);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
LABEL_14:
    v12 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IUnknown **))(*(_QWORD *)ppvOut + 24LL))(
            ppvOut,
            a2,
            a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    return (unsigned int)v12;
  }
  v12 = CoCreateInstance(&CLSID_CommonLayoutModifier, 0LL, 1u, &GUID_d783f427_3c66_4cff_87b6_b0db2305736c, &ppv);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, v10);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, void **))ppv)(
              ppv,
              &GUID_90b4135a_95ba_46ea_8caa_e05b45cd801e,
              &ppvOut);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v12 >= 0 )
      goto LABEL_14;
  }
  return (unsigned int)v12;
}

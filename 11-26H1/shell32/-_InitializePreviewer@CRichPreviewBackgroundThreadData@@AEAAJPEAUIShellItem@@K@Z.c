/*
 * XREFs of ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x1804A5120
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z @ 0x1801FD838 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z.c)
 * Callees:
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1801E629C (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z @ 0x180290454 (-_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWit.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x1804A5378 (-_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_InitializePreviewer(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, struct IInitializeWithStream **); // rcx
  BOOL v5; // ebx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // r9
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  int v8; // r14d
  struct IShellItemVtbl *lpVtbl; // rax
  int v10; // r14d
  struct IShellItemVtbl *v11; // rax
  _QWORD *v12; // rsi
  void *v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  struct IInitializeWithStream *v16; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF

  v3 = (int (__fastcall ***)(_QWORD, GUID *, struct IInitializeWithStream **))*((_QWORD *)this + 14);
  v5 = 0;
  v16 = 0LL;
  if ( (**v3)(v3, &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f, &v16) < 0
    || (v5 = CRichPreviewBackgroundThreadData::_InitializeWithStream(this, a2, v16),
        ((void (__fastcall *)(struct IInitializeWithStream *))v16->lpVtbl->Release)(v16),
        !v5) )
  {
    v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 14);
    v15 = 0LL;
    if ( (**v6)(v6, &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841, &v15) < 0 )
      goto LABEL_7;
    if ( (*(int (__fastcall **)(__int64, struct IShellItem *, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, a2, 0LL) >= 0 )
      v5 = 1;
    (*(void (**)(void))(*(_QWORD *)v15 + 16LL))();
    if ( !v5 )
    {
LABEL_7:
      v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 14);
      v8 = 0;
      v15 = 0LL;
      if ( (**v7)(v7, &GUID_b7d14566_0509_4cce_a71f_0a554233bd9b, &v15) < 0 )
        goto LABEL_21;
      lpVtbl = a2->lpVtbl;
      pv = 0LL;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) < 0 )
      {
        v11 = a2->lpVtbl;
        v18 = 0LL;
        if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, GUID *, GUID *, __int64 *))v11->BindToHandler)(
               a2,
               0LL,
               &GUID_021003e9_aac0_4975_979f_14b5d4e717f8,
               &GUID_d5ab5937_4a2a_4c16_85b3_56bbed37487b,
               &v18) >= 0 )
        {
          v12 = (_QWORD *)((char *)this + 120);
          v13 = (void *)*((_QWORD *)this + 15);
          if ( v13 )
          {
            CoTaskMemFree(v13);
            *v12 = 0LL;
          }
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v18 + 24LL))(v18, 0LL, 4LL) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, *v12, 0LL) < 0 )
            {
              v8 = 1;
              CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
            }
            else
            {
              v5 = 1;
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, pv, 0LL);
        if ( v10 >= 0 )
          v5 = 1;
        CoTaskMemFree(pv);
        v8 = (unsigned int)v10 >> 31;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !v5 )
LABEL_21:
        CRichPreviewBackgroundThreadData::_NotifyError(this, v8 - 2147217663);
    }
  }
  return !v5 ? 0x80004002 : 0;
}

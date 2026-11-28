/*
 * XREFs of ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x180134450
 * Callers:
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x18027C9E0 (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 * Callees:
 *     ?GetIndexBrowser@CTravelEntry@@QEBAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x1801346B0 (-GetIndexBrowser@CTravelEntry@@QEBAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?CloneHGlobal@@YAPEAXPEAX@Z @ 0x18013474C (-CloneHGlobal@@YAPEAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     BindCtx_CreateWithObjectParam_7 @ 0x1804575E0 (BindCtx_CreateWithObjectParam_7.c)
 *     ?_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z @ 0x180458F48 (-_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelEntry::Invoke(CTravelEntry *this, struct IUnknown *a2)
{
  bool v2; // zf
  struct IUnknown *v5; // rcx
  HRESULT v6; // ebx
  struct IUnknown *v7; // rcx
  struct IUnknown *v8; // rcx
  void *v10; // rax
  void *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  IStream *v14; // rsi
  LPSTREAM v15; // rcx
  int v16; // eax
  HRESULT v17; // eax
  IStream *v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+28h] [rbp-28h] BYREF
  struct IUnknown *v20; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v21; // [rsp+38h] [rbp-18h] BYREF
  LPSTREAM ppstm; // [rsp+40h] [rbp-10h] BYREF

  v2 = *((_DWORD *)this + 9) == 3;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( v2 )
  {
    v6 = CTravelEntry::_InvokeExternal(this, a2);
  }
  else
  {
    if ( (int)CTravelEntry::GetIndexBrowser(this, a2, &v20) >= 0 )
    {
      v5 = v20;
      goto LABEL_4;
    }
    v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_332c4427_26cb_11d0_b483_00c04fd90119,
           &v21);
    if ( v6 >= 0 )
    {
      v5 = v21;
LABEL_4:
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v5->lpVtbl->QueryInterface)(
             v5,
             &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
             &v19);
      if ( v6 < 0 )
        goto LABEL_5;
      if ( *((_DWORD *)this + 9) != 2 || *((_DWORD *)this + 12) )
      {
        v10 = CloneHGlobal(*((HGLOBAL *)this + 8));
        v11 = v10;
        if ( !v10 )
        {
          v6 = -2147024882;
          goto LABEL_19;
        }
        ppstm = 0LL;
        v6 = CreateStreamOnHGlobal(v10, 1, &ppstm);
        if ( v6 < 0 )
        {
          GlobalFree(v11);
          goto LABEL_19;
        }
        v14 = 0LL;
        v2 = *((_DWORD *)this + 9) == 2;
        v18 = 0LL;
        if ( !v2 || (v16 = BindCtx_CreateWithObjectParam_7(v13, v12, &v18), v14 = v18, v6 = v16, v16 >= 0) )
          v6 = (*(__int64 (__fastcall **)(__int64, LPSTREAM, IStream *))(*(_QWORD *)v19 + 32LL))(v19, ppstm, v14);
        if ( v14 )
          ((void (__fastcall *)(IStream *))v14->lpVtbl->Release)(v14);
        v15 = ppstm;
      }
      else
      {
        v18 = 0LL;
        if ( (**(int (__fastcall ***)(__int64, GUID *, IStream **))v19)(
               v19,
               &GUID_241c033e_e659_43da_aa4d_4086dbc4758d,
               &v18) < 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, *((unsigned int *)this + 19));
          goto LABEL_19;
        }
        v17 = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD))v18->lpVtbl->Seek)(
                v18,
                *((_QWORD *)this + 11),
                *((unsigned int *)this + 19));
        v15 = v18;
        v6 = v17;
      }
      ((void (__fastcall *)(LPSTREAM))v15->lpVtbl->Release)(v15);
LABEL_19:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
  }
LABEL_5:
  v7 = v20;
  v20 = 0LL;
  if ( v7 )
    ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
  v8 = v21;
  v21 = 0LL;
  if ( v8 )
    ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
  return (unsigned int)v6;
}

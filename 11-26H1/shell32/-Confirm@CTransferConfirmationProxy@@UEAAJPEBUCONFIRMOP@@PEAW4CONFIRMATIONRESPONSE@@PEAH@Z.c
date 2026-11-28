/*
 * XREFs of ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x180425F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ??1?$CAutoMemPtr@VCAConfirmCommonDlg@@@@QEAA@XZ @ 0x1801EC238 (--1-$CAutoMemPtr@VCAConfirmCommonDlg@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??0CTransferConfirmation@@QEAA@XZ @ 0x180381658 (--0CTransferConfirmation@@QEAA@XZ.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_CONFLICT_ITEM@@PEAPEAUISyncMgrConflictItems@@@Z @ 0x18042644C (-CreateInstance@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CTransferConfirmationProxy::Confirm(
        CTransferConfirmationProxy *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4)
{
  _QWORD *v8; // rdi
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  CTransferConfirmation *v15; // rax
  CTransferConfirmation *v16; // r10
  int Instance; // ebx
  int v18; // edx
  int v19; // eax
  IShellItem *v20; // r9
  LARGE_INTEGER hVal; // rax
  LARGE_INTEGER v22; // rax
  LARGE_INTEGER v23; // rax
  __int64 v24; // rcx
  LARGE_INTEGER v25; // rax
  void *v26; // rcx
  __int64 (__fastcall ***v28[2])(_QWORD, __int64); // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v29[3]; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER v30; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER v31; // [rsp+60h] [rbp-A0h]
  int v32; // [rsp+68h] [rbp-98h]
  IShellItem *v33; // [rsp+70h] [rbp-90h]
  LARGE_INTEGER v34; // [rsp+88h] [rbp-78h]
  LARGE_INTEGER v35; // [rsp+90h] [rbp-70h]
  int v36; // [rsp+98h] [rbp-68h]
  __int64 v37; // [rsp+A0h] [rbp-60h] BYREF
  int v38; // [rsp+A8h] [rbp-58h]
  int v39; // [rsp+ACh] [rbp-54h]
  int v40; // [rsp+B0h] [rbp-50h]
  int v41; // [rsp+B4h] [rbp-4Ch]
  int v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+BCh] [rbp-44h]
  PROPVARIANT pvar; // [rsp+C0h] [rbp-40h] BYREF
  PROPVARIANT v45; // [rsp+D8h] [rbp-28h] BYREF
  PROPVARIANT v46; // [rsp+F0h] [rbp-10h] BYREF
  PROPVARIANT ppropvar; // [rsp+108h] [rbp+8h] BYREF
  IShellItem *v48; // [rsp+120h] [rbp+20h] BYREF
  IShellItem *psi; // [rsp+128h] [rbp+28h] BYREF
  CTransferConfirmation *v50; // [rsp+130h] [rbp+30h] BYREF
  __int64 v51; // [rsp+138h] [rbp+38h] BYREF
  LPVOID pv[2]; // [rsp+140h] [rbp+40h] BYREF

  v8 = (_QWORD *)((char *)a2 + 12);
  if ( _((const struct CONFIRMOP *)((char *)a2 + 12), STCONFIRM_RESOLVE_CONFLICTS)
    || _(v9, STCONFIRM_RESOLVE_UPDATEDELETE)
    || _(v10, STCONFIRM_RESOLVE_DELETEUPDATE)
    || _(v11, &STCONFIRM_REPLACE_STREAM)
    || _(v12, &STCONFIRM_REPLACE_READONLY_STREAM)
    || _(v13, &STCONFIRM_REPLACE_SYSTEM_STREAM)
    || _(v14, STCONFIRM_RENAME_REPLACE_STREAM) )
  {
    v43 = 0;
    v37 = *((_QWORD *)a2 + 10);
    v40 = *((_DWORD *)a2 + 7);
    v41 = *((_DWORD *)a2 + 8);
    v42 = *((_DWORD *)a2 + 9);
    v39 = *((_DWORD *)a2 + 1);
    v18 = *(_DWORD *)a2 & 8;
    v38 = v18 != 0;
    v19 = v38;
    if ( (*(_BYTE *)a2 & 0x20) != 0 )
    {
      v19 = (v18 != 0) + 2;
      v38 = v19;
    }
    if ( (*(_BYTE *)a2 & 0x14) != 0 )
      v38 = v19 | 4;
    memset_0(v29, 0, 0x60uLL);
    psi = 0LL;
    Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, IShellItem **))a2 + 5))(
                 *((_QWORD *)a2 + 5),
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &psi);
    if ( Instance < 0 )
      goto LABEL_53;
    v48 = 0LL;
    Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, IShellItem **))a2 + 6))(
                 *((_QWORD *)a2 + 6),
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &v48);
    if ( Instance < 0 )
    {
LABEL_52:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v48);
LABEL_53:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&psi);
      return (unsigned int)Instance;
    }
    v29[0] = psi;
    v33 = v48;
    v32 = _(v8, STCONFIRM_RESOLVE_DELETEUPDATE) + 1;
    v36 = _(v8, STCONFIRM_RESOLVE_UPDATEDELETE) + 1;
    memset(&ppropvar, 0, sizeof(ppropvar));
    memset(&v46, 0, sizeof(v46));
    memset(&v45, 0, sizeof(v45));
    memset(&pvar, 0, sizeof(pvar));
    if ( SHGetTemporaryPropertyForItem(v20, &PKEY_Sync_ConflictItemFullLocation, &ppropvar) >= 0 )
    {
      hVal = v31;
      if ( ppropvar.vt == 8 )
        hVal = ppropvar.hVal;
      v31 = hVal;
    }
    if ( SHGetTemporaryPropertyForItem(psi, &PKEY_Sync_ConflictItemShortLocation, &v46) >= 0 )
    {
      v22 = v30;
      if ( v46.vt == 8 )
        v22 = v46.hVal;
      v30 = v22;
    }
    if ( SHGetTemporaryPropertyForItem(v48, &PKEY_Sync_ConflictItemFullLocation, &v45) >= 0 )
    {
      v23 = v35;
      if ( v45.vt == 8 )
        v23 = v45.hVal;
      v35 = v23;
    }
    if ( SHGetTemporaryPropertyForItem(v48, &PKEY_Sync_ConflictItemShortLocation, &pvar) >= 0 )
    {
      v25 = v34;
      if ( pvar.vt == 8 )
        v25 = pvar.hVal;
      v34 = v25;
    }
    v51 = 0LL;
    v28[0] = 0LL;
    Instance = CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::CreateInstance(v24, v29, v28);
    if ( Instance < 0 )
    {
LABEL_51:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v28);
      PropVariantClear(&pvar);
      PropVariantClear(&v45);
      PropVariantClear(&v46);
      PropVariantClear(&ppropvar);
      goto LABEL_52;
    }
    v50 = 0LL;
    Instance = (*(__int64 (__fastcall **)(CTransferConfirmationProxy *, __int64 *, __int64 (__fastcall ***)(_QWORD, __int64), __int64 *, CTransferConfirmation **))(*(_QWORD *)this + 32LL))(
                 this,
                 &v37,
                 v28[0],
                 &v51,
                 &v50);
    if ( Instance >= 0 )
    {
      switch ( (_DWORD)v51 )
      {
        case 0x80000000:
          *(_DWORD *)a3 = 4;
          break;
        case 0x80000001:
          *(_DWORD *)a3 = 1;
          break;
        case 0:
          *(_OWORD *)pv = 0LL;
          Instance = (*(__int64 (__fastcall **)(CTransferConfirmation *, _QWORD, LPVOID *))(*(_QWORD *)v50 + 32LL))(
                       v50,
                       0LL,
                       pv);
          if ( Instance >= 0 )
            *(_DWORD *)a3 = LODWORD(pv[1]) != 0;
          v26 = pv[0];
          *(_OWORD *)pv = 0LL;
          CoTaskMemFree(v26);
          if ( Instance < 0 )
            goto LABEL_50;
          break;
      }
      if ( a4 )
        *a4 = HIDWORD(v51);
    }
LABEL_50:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v50);
    goto LABEL_51;
  }
  v28[0] = 0LL;
  v15 = (CTransferConfirmation *)operator new(0x1E0uLL);
  v50 = v15;
  if ( v15 )
    v16 = CTransferConfirmation::CTransferConfirmation(v15);
  else
    v16 = 0LL;
  v28[0] = (__int64 (__fastcall ***)(_QWORD, __int64))v16;
  if ( v16 )
    Instance = (*(__int64 (__fastcall **)(CTransferConfirmation *, const struct CONFIRMOP *, enum CONFIRMATIONRESPONSE *, int *, char *))(*(_QWORD *)v16 + 8LL))(
                 v16,
                 a2,
                 a3,
                 a4,
                 (char *)this + 24);
  else
    Instance = -2147024882;
  CAutoMemPtr<CAConfirmCommonDlg>::~CAutoMemPtr<CAConfirmCommonDlg>(v28);
  return (unsigned int)Instance;
}

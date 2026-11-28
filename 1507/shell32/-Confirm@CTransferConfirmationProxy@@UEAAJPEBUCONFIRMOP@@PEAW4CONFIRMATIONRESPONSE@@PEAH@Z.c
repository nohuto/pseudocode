/*
 * XREFs of ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x180357000
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetTemporaryPropertyForItem @ 0x180046210 (SHGetTemporaryPropertyForItem.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??0CTransferConfirmation@@QEAA@XZ @ 0x1803AFD44 (--0CTransferConfirmation@@QEAA@XZ.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_CONFLICT_ITEM@@PEAPEAUISyncMgrConflictItems@@@Z @ 0x1805576A4 (-CreateInstance@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_.c)
 */

__int64 __fastcall CTransferConfirmationProxy::Confirm(
        CTransferConfirmationProxy *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4)
{
  _QWORD *v4; // rsi
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  CTransferConfirmation *v15; // rax
  CTransferConfirmation *v16; // rbx
  int v17; // r14d
  bool v18; // zf
  int v19; // eax
  __int64 (__fastcall ***v20)(_QWORD, GUID *, IShellItem **); // rdi
  __int64 (__fastcall ***v21)(_QWORD, GUID *, IShellItem **); // rdi
  IShellItem *v22; // rbx
  int v23; // eax
  LARGE_INTEGER hVal; // rax
  LARGE_INTEGER v25; // rax
  LARGE_INTEGER v26; // rax
  __int64 v27; // rcx
  LARGE_INTEGER v28; // rax
  void *v29; // rcx
  __int64 v31; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+40h] [rbp-C0h]
  int v34; // [rsp+44h] [rbp-BCh]
  int v35; // [rsp+48h] [rbp-B8h]
  int v36; // [rsp+4Ch] [rbp-B4h]
  int v37; // [rsp+50h] [rbp-B0h]
  PROPVARIANT pvar; // [rsp+58h] [rbp-A8h] BYREF
  PROPVARIANT v39; // [rsp+70h] [rbp-90h] BYREF
  PROPVARIANT ppropvar; // [rsp+88h] [rbp-78h] BYREF
  PROPVARIANT v41; // [rsp+A0h] [rbp-60h] BYREF
  IShellItem *v42; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID pv[2]; // [rsp+D0h] [rbp-30h] BYREF
  BOOL v46[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v47[3]; // [rsp+F0h] [rbp-10h] BYREF
  LARGE_INTEGER v48; // [rsp+108h] [rbp+8h]
  LARGE_INTEGER v49; // [rsp+110h] [rbp+10h]
  int v50; // [rsp+118h] [rbp+18h]
  IShellItem *v51; // [rsp+120h] [rbp+20h]
  LARGE_INTEGER v52; // [rsp+138h] [rbp+38h]
  LARGE_INTEGER v53; // [rsp+140h] [rbp+40h]
  int v54; // [rsp+148h] [rbp+48h]

  v4 = (_QWORD *)((char *)a2 + 12);
  pv[0] = this;
  v6 = *(_QWORD *)((char *)a2 + 12) - STCONFIRM_RESOLVE_CONFLICTS;
  if ( !v6 )
    v6 = *(_QWORD *)((char *)a2 + 20);
  if ( !v6 )
    goto LABEL_30;
  v9 = *v4 - STCONFIRM_RESOLVE_UPDATEDELETE;
  if ( *v4 == STCONFIRM_RESOLVE_UPDATEDELETE )
    v9 = *(_QWORD *)((char *)a2 + 20);
  if ( !v9 )
    goto LABEL_30;
  v10 = *v4 - STCONFIRM_RESOLVE_DELETEUPDATE;
  if ( *v4 == STCONFIRM_RESOLVE_DELETEUPDATE )
    v10 = *(_QWORD *)((char *)a2 + 20);
  if ( !v10 )
    goto LABEL_30;
  v11 = *v4 - STCONFIRM_REPLACE_STREAM;
  if ( *v4 == (_QWORD)STCONFIRM_REPLACE_STREAM )
    v11 = *(_QWORD *)((char *)a2 + 20) - *((_QWORD *)&STCONFIRM_REPLACE_STREAM + 1);
  if ( !v11 )
    goto LABEL_30;
  v12 = *v4 - STCONFIRM_REPLACE_READONLY_STREAM;
  if ( *v4 == (_QWORD)STCONFIRM_REPLACE_READONLY_STREAM )
    v12 = *(_QWORD *)((char *)a2 + 20) - *((_QWORD *)&STCONFIRM_REPLACE_READONLY_STREAM + 1);
  if ( !v12 )
    goto LABEL_30;
  v13 = *v4 - STCONFIRM_REPLACE_SYSTEM_STREAM;
  if ( *v4 == (_QWORD)STCONFIRM_REPLACE_SYSTEM_STREAM )
    v13 = *(_QWORD *)((char *)a2 + 20) - *((_QWORD *)&STCONFIRM_REPLACE_SYSTEM_STREAM + 1);
  if ( !v13 )
    goto LABEL_30;
  v14 = *v4 - STCONFIRM_RENAME_REPLACE_STREAM;
  if ( *v4 == STCONFIRM_RENAME_REPLACE_STREAM )
    v14 = *(_QWORD *)((char *)a2 + 20);
  if ( v14 )
  {
    v15 = (CTransferConfirmation *)DirectUI::HAllocAndZero((DirectUI *)0x1A0);
    if ( v15 )
      v16 = CTransferConfirmation::CTransferConfirmation(v15);
    else
      v16 = 0LL;
    if ( v16 )
      v17 = (*(__int64 (__fastcall **)(CTransferConfirmation *, const struct CONFIRMOP *, enum CONFIRMATIONRESPONSE *, int *))(*(_QWORD *)v16 + 8LL))(
              v16,
              a2,
              a3,
              a4);
    else
      v17 = -2147024882;
    if ( v16 )
      (**(void (__fastcall ***)(CTransferConfirmation *, __int64))v16)(v16, 1LL);
  }
  else
  {
LABEL_30:
    memset_0(&v32, 0, 0x20uLL);
    v18 = (*(_BYTE *)a2 & 8) == 0;
    v32 = *((_QWORD *)a2 + 10);
    v35 = *((_DWORD *)a2 + 7);
    v36 = *((_DWORD *)a2 + 8);
    v37 = *((_DWORD *)a2 + 9);
    v34 = *((_DWORD *)a2 + 1);
    v19 = v33;
    if ( !v18 )
    {
      v19 = v33 | 1;
      v33 |= 1u;
    }
    if ( (*(_BYTE *)a2 & 0x20) != 0 )
    {
      v19 |= 2u;
      v33 = v19;
    }
    if ( (*(_BYTE *)a2 & 0x14) != 0 )
      v33 = v19 | 4;
    memset_0(v47, 0, 0x60uLL);
    v20 = (__int64 (__fastcall ***)(_QWORD, GUID *, IShellItem **))*((_QWORD *)a2 + 5);
    psi = 0LL;
    v17 = (**v20)(v20, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &psi);
    if ( v17 >= 0 )
    {
      v21 = (__int64 (__fastcall ***)(_QWORD, GUID *, IShellItem **))*((_QWORD *)a2 + 6);
      v42 = 0LL;
      v17 = (**v21)(v21, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v42);
      if ( v17 >= 0 )
      {
        v22 = psi;
        v47[0] = psi;
        v51 = v42;
        v50 = 2 - (memcmp_0(v4, &STCONFIRM_RESOLVE_DELETEUPDATE, 0x10uLL) != 0);
        v23 = memcmp_0(v4, &STCONFIRM_RESOLVE_UPDATEDELETE, 0x10uLL);
        memset(&ppropvar, 0, sizeof(ppropvar));
        v54 = 2 - (v23 != 0);
        memset(&v41, 0, sizeof(v41));
        memset(&v39, 0, sizeof(v39));
        memset(&pvar, 0, sizeof(pvar));
        if ( SHGetTemporaryPropertyForItem(v22, &PKEY_Sync_ConflictItemFullLocation, &ppropvar) >= 0 )
        {
          hVal = v49;
          if ( ppropvar.vt == 8 )
            hVal = ppropvar.hVal;
          v49 = hVal;
        }
        if ( SHGetTemporaryPropertyForItem(psi, &PKEY_Sync_ConflictItemShortLocation, &v41) >= 0 )
        {
          v25 = v48;
          if ( v41.vt == 8 )
            v25 = v41.hVal;
          v48 = v25;
        }
        if ( SHGetTemporaryPropertyForItem(v42, &PKEY_Sync_ConflictItemFullLocation, &v39) >= 0 )
        {
          v26 = v53;
          if ( v39.vt == 8 )
            v26 = v39.hVal;
          v53 = v26;
        }
        if ( SHGetTemporaryPropertyForItem(v42, &PKEY_Sync_ConflictItemShortLocation, &pvar) >= 0 )
        {
          v28 = v52;
          if ( pvar.vt == 8 )
            v28 = pvar.hVal;
          v52 = v28;
        }
        v43 = 0LL;
        v31 = 0LL;
        v17 = CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::CreateInstance(v27, v47, &v31);
        if ( v17 >= 0 )
        {
          *(_QWORD *)v46 = 0LL;
          v17 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, __int64, __int64 *, BOOL *))(*(_QWORD *)pv[0] + 32LL))(
                  pv[0],
                  &v32,
                  v31,
                  &v43,
                  v46);
          if ( v17 >= 0 )
          {
            switch ( (_DWORD)v43 )
            {
              case 0x80000000:
                *(_DWORD *)a3 = 4;
                break;
              case 0x80000001:
                *(_DWORD *)a3 = 1;
                break;
              case 0:
                pv[0] = 0LL;
                pv[1] = 0LL;
                v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**(_QWORD **)v46 + 32LL))(
                        *(_QWORD *)v46,
                        0LL,
                        pv);
                if ( v17 >= 0 )
                  *(_DWORD *)a3 = LODWORD(pv[1]) != 0;
                v29 = pv[0];
                pv[0] = 0LL;
                pv[1] = 0LL;
                CoTaskMemFree(v29);
                break;
            }
            if ( v17 >= 0 && a4 )
              *a4 = HIDWORD(v43);
          }
          if ( *(_QWORD *)v46 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v46 + 16LL))(*(_QWORD *)v46);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v31);
        PropVariantClear(&pvar);
        PropVariantClear(&v39);
        PropVariantClear(&v41);
        PropVariantClear(&ppropvar);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v42);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&psi);
  }
  return (unsigned int)v17;
}

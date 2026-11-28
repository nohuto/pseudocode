/*
 * XREFs of ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180337270
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18033F008 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180340784 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x180344330 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18032EE6C (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1803368AC (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x18033BE38 (-_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z.c)
 *     ?_MinProgressRatio@COperationStatusService@@AEAA?AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z @ 0x18033DD7C (-_MinProgressRatio@COperationStatusService@@AEAA-AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z.c)
 *     ?_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z @ 0x180343568 (-_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z.c)
 *     ?_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z @ 0x180344258 (-_UpdateTaskbarProgress@COperationStatusService@@AEAAJW4TBPFLAG@@_K1@Z.c)
 */

__int64 __fastcall COperationStatusService::UpdateProgress(COperationStatusService *this)
{
  COperationStatusService *v1; // r15
  int updated; // ebx
  enum TBPFLAG v3; // esi
  struct _DSA *v4; // rcx
  TBPFLAG v5; // edi
  TBPFLAG v6; // r14d
  unsigned __int64 v7; // r12
  _DWORD *ItemPtr; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r13
  IUnknown *v11; // r15
  enum TBPFLAG v12; // r14d
  unsigned __int64 v13; // rcx
  bool v14; // zf
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  char *v17; // rdx
  _OWORD *v18; // rax
  __int64 *v19; // rdi
  __int64 v20; // rax
  int v21; // eax
  COperationStatusService *v22; // rcx
  unsigned __int64 v23; // r9
  const WCHAR *v24; // rbx
  HWND HWND; // rax
  BOOL *SecuritySet; // [rsp+28h] [rbp-E0h]
  char v28; // [rsp+48h] [rbp-C0h]
  BOOL v29; // [rsp+4Ch] [rbp-BCh] BYREF
  TBPFLAG v30[2]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v31; // [rsp+58h] [rbp-B0h]
  COperationStatusService *v32; // [rsp+60h] [rbp-A8h]
  char v33; // [rsp+68h] [rbp-A0h] BYREF
  char v34; // [rsp+98h] [rbp-70h] BYREF
  char v35; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v36[8]; // [rsp+F8h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+100h] [rbp-8h] BYREF
  void *ppvOut; // [rsp+108h] [rbp+0h] BYREF
  int v39; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v40[2]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v41; // [rsp+128h] [rbp+20h]
  __int128 v42; // [rsp+138h] [rbp+30h]
  int v43; // [rsp+148h] [rbp+40h] BYREF
  __int128 v44; // [rsp+150h] [rbp+48h] BYREF
  BOOL v45[4]; // [rsp+160h] [rbp+58h] BYREF
  __int128 v46; // [rsp+170h] [rbp+68h]
  __int64 v47; // [rsp+180h] [rbp+78h] BYREF
  unsigned __int64 v48; // [rsp+188h] [rbp+80h]
  __int64 v49; // [rsp+190h] [rbp+88h]
  __int64 v50; // [rsp+198h] [rbp+90h]

  v32 = this;
  v1 = this;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  updated = _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (_QWORD *)this + 11,
              &v47);
  if ( updated >= 0 )
  {
    v30[1] = TBPF_NOPROGRESS;
    v3 = TBPF_NOPROGRESS;
    memset_0(v40, 0, 0x30uLL);
    v4 = (struct _DSA *)*((_QWORD *)v1 + 19);
    v5 = TBPF_NOPROGRESS;
    v30[0] = TBPF_NOPROGRESS;
    v6 = TBPF_NOPROGRESS;
    v29 = 0;
    v7 = 0LL;
    v28 = 0;
    ItemPtr = g_pfn_DSA_GetItemPtr(v4, 0);
    if ( ItemPtr )
      LODWORD(pv) = *ItemPtr;
    else
      LODWORD(pv) = -1;
    v9 = 0LL;
    v10 = v48;
    v31 = 0LL;
    if ( v48 )
    {
      while ( 1 )
      {
        if ( updated < 0 )
          goto LABEL_72;
        v36[0] = 0;
        v11 = *(IUnknown **)(v47 + 8 * v9);
        updated = ((__int64 (__fastcall *)(IUnknown *, int *))v11->lpVtbl[5].QueryInterface)(v11, &v43);
        if ( updated >= 0 )
        {
          updated = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))v11->lpVtbl[8].Release)(v11, v36);
          if ( updated >= 0 )
          {
            if ( v36[0] )
              break;
          }
        }
LABEL_47:
        v9 = v31 + 1;
        v31 = v9;
        if ( v9 >= v10 )
        {
          v5 = v30[0];
          v6 = v29;
          v1 = v32;
          goto LABEL_49;
        }
      }
      if ( v28 )
      {
        if ( v7 < v10 )
          v7 = v10;
      }
      else
      {
        v7 = v31;
        v28 = 1;
      }
      ppvOut = 0LL;
      updated = IUnknown_QueryService(
                  v11,
                  (const GUID *const)&SID_SOperationDataProvider,
                  &GUID_f2a2fd13_5792_4143_9f56_38f51e2906ff,
                  &ppvOut);
      if ( updated < 0 )
        goto LABEL_46;
      memset_0(&v44, 0, 0x30uLL);
      if ( v43 != 2 )
      {
        if ( v43 <= 3 )
        {
LABEL_22:
          v12 = TBPF_INDETERMINATE;
          goto LABEL_26;
        }
        if ( v43 <= 5 )
        {
          v12 = TBPF_PAUSED;
          goto LABEL_26;
        }
        if ( v43 <= 8 )
          goto LABEL_23;
        if ( v43 != 9 )
        {
          if ( v43 != 10 )
          {
            if ( v43 != 11 )
              goto LABEL_22;
            goto LABEL_25;
          }
LABEL_23:
          v12 = TBPF_NORMAL;
          goto LABEL_26;
        }
      }
LABEL_25:
      v12 = TBPF_ERROR;
LABEL_26:
      SecuritySet = &v45[2];
      updated = (*(__int64 (__fastcall **)(void *, __int128 *, char *, BOOL *))(*(_QWORD *)ppvOut + 48LL))(
                  ppvOut,
                  &v44,
                  (char *)&v44 + 8,
                  v45);
      if ( updated >= 0 )
      {
        v13 = (unsigned int)(v12 - 1);
        if ( v12 == TBPF_INDETERMINATE )
        {
          if ( v3 != TBPF_NORMAL )
            goto LABEL_45;
          v17 = &v33;
          goto LABEL_43;
        }
        v13 = (unsigned int)(v12 - 2);
        if ( v12 == TBPF_NORMAL )
        {
          if ( v3 != TBPF_NORMAL )
          {
            v14 = v3 == TBPF_ERROR;
LABEL_32:
            if ( !v14 )
            {
LABEL_33:
              v15 = *(_OWORD *)v45;
              *(_OWORD *)v40 = v44;
              v16 = v46;
LABEL_44:
              v42 = v16;
              v41 = v15;
            }
LABEL_45:
            COperationStatusService::_UpdateProgressStateAndCount(
              (COperationStatusService *)v13,
              v12,
              &v30[1],
              (unsigned int *const)v30,
              (unsigned int *const)&v29);
            v3 = v30[1];
            goto LABEL_46;
          }
          v17 = &v35;
LABEL_43:
          v18 = (_OWORD *)COperationStatusService::_MinProgressRatio(v13, v17, &v44, v40);
          v15 = v18[1];
          *(_OWORD *)v40 = *v18;
          v16 = v18[2];
          goto LABEL_44;
        }
        v13 = (unsigned int)(v12 - 4);
        if ( v12 != TBPF_ERROR )
        {
          if ( v3 != TBPF_PAUSED )
          {
            v14 = ((v3 - 2) & 0xFFFFFFFD) == 0;
            goto LABEL_32;
          }
          v17 = &v34;
          goto LABEL_43;
        }
        updated = ((__int64 (__fastcall *)(IUnknown *, int *))v11->lpVtbl[3].QueryInterface)(v11, &v39);
        if ( updated >= 0 )
        {
          if ( v39 == (_DWORD)pv )
            goto LABEL_33;
          goto LABEL_45;
        }
      }
LABEL_46:
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
      goto LABEL_47;
    }
LABEL_49:
    if ( updated >= 0 )
    {
      updated = COperationStatusService::_UpdateTaskbarProgress(
                  (COperationStatusService *)((char *)v1 - 56),
                  v3,
                  v40[0],
                  v40[1]);
      if ( updated >= 0 )
      {
        if ( v28 )
        {
          pv = 0LL;
          if ( v7 < v10 )
          {
            _mm_lfence();
            v19 = *(__int64 **)(v47 + 8 * v7);
            CoTaskMemFree(0LL);
            v20 = *v19;
            if ( v3 == TBPF_ERROR )
              v21 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v20 + 200))(v19, &pv);
            else
              v21 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v20 + 192))(v19, &pv);
            v6 = v29;
            updated = v21;
            v5 = v30[0];
            v3 = v30[1];
          }
          if ( updated >= 0 && pv )
            goto LABEL_66;
          if ( v6 )
          {
            switch ( v3 )
            {
              case TBPF_INDETERMINATE:
LABEL_64:
                v5 = v6;
                break;
              case TBPF_NORMAL:
                v5 += v6;
                break;
              case TBPF_PAUSED:
                v3 = TBPF_INDETERMINATE;
                goto LABEL_64;
            }
          }
          CoTaskMemFree(pv);
          updated = COperationStatusService::_GetWindowTitle(
                      v22,
                      v3,
                      v5,
                      v23,
                      (unsigned __int64)SecuritySet,
                      (LPWSTR *)&pv);
LABEL_66:
          if ( updated >= 0 )
          {
            v24 = (const WCHAR *)pv;
            HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)v1 - 56));
            if ( SetWindowTextW(HWND, v24) )
              updated = 0;
            else
              updated = ResultFromKnownLastError();
          }
          CoTaskMemFree(pv);
        }
      }
    }
  }
LABEL_72:
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v47);
  return (unsigned int)updated;
}

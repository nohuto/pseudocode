/*
 * XREFs of ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1800B9C10
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800B8AF4 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800B8D50 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1800B9A98 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1800BA410 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x1800BA478 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z @ 0x1800BA5D8 (-_GetWindowTitle@COperationStatusService@@AEAAJW4TBPFLAG@@I_K1PEAPEAG@Z.c)
 *     ?_MinProgressRatio@COperationStatusService@@AEAA?AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z @ 0x1801A61E8 (-_MinProgressRatio@COperationStatusService@@AEAA-AUUPDATE_PROGRESS_VALUES@@AEBU2@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COperationStatusService::UpdateProgress(COperationStatusService *this)
{
  COperationStatusService *v1; // rsi
  HRESULT Instance; // ebx
  enum TBPFLAG v3; // r14d
  __int128 v4; // xmm6
  __int128 v5; // xmm7
  unsigned int v6; // r15d
  unsigned int v7; // edi
  int *ItemPtr; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  signed __int128 v11; // kr00_16
  IUnknown *v12; // rsi
  unsigned __int64 v13; // rax
  int v14; // edi
  LPVOID *v15; // rsi
  DirectUI::NativeHWNDHost *v16; // r15
  LPVOID v17; // rdi
  __int64 (__fastcall *v18)(LPVOID, HWND, _QWORD); // rbx
  HWND HWND; // rax
  LPVOID v20; // rdi
  __int64 (__fastcall *v21)(LPVOID, HWND, _QWORD, _QWORD); // rbx
  HWND v22; // rax
  void *v23; // rbx
  __int64 *v24; // rsi
  __int64 v25; // rax
  __int64 (__fastcall *v26)(__int64 *, LPVOID *); // rdi
  int v27; // eax
  HWND v28; // rax
  double v30; // xmm1_8
  double v31; // xmm1_8
  double v32; // xmm0_8
  double v33; // xmm0_8
  double v34; // xmm0_8
  double v35; // xmm2_8
  unsigned int v36; // edi
  COperationStatusService *v37; // rcx
  unsigned __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // rax
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  char v42; // [rsp+40h] [rbp-C0h]
  unsigned int v43; // [rsp+44h] [rbp-BCh]
  unsigned __int64 v44; // [rsp+48h] [rbp-B8h]
  int v45; // [rsp+50h] [rbp-B0h]
  __m128i v46; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v47; // [rsp+68h] [rbp-98h]
  __int128 v48; // [rsp+78h] [rbp-88h]
  unsigned __int64 v49; // [rsp+88h] [rbp-78h]
  __int64 v50; // [rsp+90h] [rbp-70h]
  COperationStatusService *v51; // [rsp+98h] [rbp-68h]
  __int64 v52; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v53; // [rsp+A8h] [rbp-58h]
  __int64 v54; // [rsp+B0h] [rbp-50h]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  _BYTE v56[48]; // [rsp+C0h] [rbp-40h] BYREF
  char v57[4]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v58; // [rsp+F4h] [rbp-Ch] BYREF
  LPVOID pv; // [rsp+F8h] [rbp-8h] BYREF
  void *ppvOut; // [rsp+100h] [rbp+0h] BYREF
  signed __int128 v61; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v62[2]; // [rsp+118h] [rbp+18h] BYREF
  __int128 v63; // [rsp+128h] [rbp+28h]

  v1 = this;
  v51 = this;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  Instance = _CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
               (char *)this + 88,
               &v52);
  if ( Instance < 0 )
    goto LABEL_53;
  v3 = TBPF_NOPROGRESS;
  v4 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v5 = 0LL;
  v48 = 0LL;
  v6 = 0;
  v58 = 0;
  v7 = 0;
  v43 = 0;
  v44 = 0LL;
  v42 = 0;
  ItemPtr = (int *)DSA_GetItemPtr(*((HDSA *)v1 + 19), 0);
  if ( ItemPtr )
    v45 = *ItemPtr;
  else
    v45 = -1;
  v9 = 0LL;
  v49 = 0LL;
  v10 = v52;
  v50 = v52;
  v11 = (signed __int128)v46;
  if ( v53 )
  {
    while ( 1 )
    {
      if ( Instance < 0 )
        goto LABEL_53;
      v58 = 0;
      v57[0] = 0;
      v12 = *(IUnknown **)(v10 + 8 * v9);
      Instance = ((__int64 (__fastcall *)(IUnknown *, unsigned int *))v12->lpVtbl[5].QueryInterface)(v12, &v58);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, char *))v12->lpVtbl[8].Release)(v12, v57);
        if ( Instance >= 0 )
        {
          if ( v57[0] )
            break;
        }
      }
LABEL_36:
      v9 = v49 + 1;
      v49 = v9;
      v10 = v50;
      if ( v9 >= v53 )
      {
        if ( Instance < 0 )
          goto LABEL_53;
        v58 = v6;
        v43 = v7;
        v1 = v51;
        goto LABEL_39;
      }
    }
    if ( v42 )
    {
      v13 = v53;
      if ( v44 >= v53 )
      {
LABEL_12:
        ppvOut = 0LL;
        Instance = IUnknown_QueryService(
                     v12,
                     (const GUID *const)&SID_SOperationDataProvider,
                     &GUID_f2a2fd13_5792_4143_9f56_38f51e2906ff,
                     &ppvOut);
        if ( Instance < 0 )
          goto LABEL_34;
        v61 = 0LL;
        *(_OWORD *)v62 = 0LL;
        v63 = 0LL;
        if ( v58 != 2 )
        {
          if ( v58 == 4 || v58 == 5 )
          {
            v14 = 8;
            goto LABEL_20;
          }
          if ( v58 == 6 || v58 == 7 || v58 == 8 )
            goto LABEL_19;
          if ( v58 != 9 )
          {
            if ( v58 == 10 )
            {
LABEL_19:
              v14 = 2;
              goto LABEL_20;
            }
            if ( v58 != 11 )
            {
              v14 = 1;
              goto LABEL_20;
            }
          }
        }
        v14 = 4;
LABEL_20:
        ppv = (LPVOID *)&v62[1];
        Instance = (*(__int64 (__fastcall **)(void *, signed __int128 *, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)ppvOut + 48LL))(
                     ppvOut,
                     &v61,
                     (unsigned __int64 *)&v61 + 1,
                     v62);
        if ( Instance < 0 )
          goto LABEL_33;
        switch ( v14 )
        {
          case 1:
            if ( v3 == TBPF_NORMAL )
            {
              v40 = COperationStatusService::_MinProgressRatio((unsigned int)(v14 - 1), v56, &v61, &v46);
              v46 = *(__m128i *)v40;
              v4 = *(_OWORD *)(v40 + 16);
              v47 = v4;
              v5 = *(_OWORD *)(v40 + 32);
              v48 = v5;
              v11 = __PAIR128__(*(_QWORD *)(v40 + 8), v46.m128i_u64[0]);
              goto LABEL_103;
            }
            break;
          case 2:
            if ( v3 == TBPF_NORMAL )
            {
              v30 = 0.0;
              if ( *((_QWORD *)&v11 + 1) )
              {
                if ( (__int64)v11 < 0 )
                  v31 = (double)(int)(v11 & 1 | ((unsigned __int64)v11 >> 1))
                      + (double)(int)(v11 & 1 | ((unsigned __int64)v11 >> 1));
                else
                  v31 = (double)(int)v11;
                if ( v11 < 0 )
                  v32 = (double)(int)(BYTE8(v11) & 1 | (*((_QWORD *)&v11 + 1) >> 1))
                      + (double)(int)(BYTE8(v11) & 1 | (*((_QWORD *)&v11 + 1) >> 1));
                else
                  v32 = (double)SDWORD2(v11);
                v30 = v31 / v32;
              }
              v33 = 0.0;
              if ( *((_QWORD *)&v61 + 1) )
              {
                if ( (__int64)v61 < 0 )
                  v34 = (double)(int)(v61 & 1 | ((unsigned __int64)v61 >> 1))
                      + (double)(int)(v61 & 1 | ((unsigned __int64)v61 >> 1));
                else
                  v34 = (double)(int)v61;
                if ( v61 < 0 )
                  v35 = (double)(int)(BYTE8(v61) & 1 | (*((_QWORD *)&v61 + 1) >> 1))
                      + (double)(int)(BYTE8(v61) & 1 | (*((_QWORD *)&v61 + 1) >> 1));
                else
                  v35 = (double)SDWORD2(v61);
                v33 = v34 / v35;
              }
              if ( v30 > v33 )
              {
                v4 = *(_OWORD *)v62;
                v5 = v63;
                v11 = v61;
              }
              v46 = (__m128i)v11;
              v47 = v4;
              v48 = v5;
              goto LABEL_32;
            }
            if ( v3 == TBPF_ERROR )
              goto LABEL_33;
LABEL_25:
            v46 = (__m128i)v61;
            v4 = *(_OWORD *)v62;
            v47 = *(_OWORD *)v62;
            v5 = v63;
            v48 = v63;
            v11 = __PAIR128__(_mm_srli_si128((__m128i)v61, 8).m128i_u64[0], v61);
            goto LABEL_26;
          case 4:
            LODWORD(pv) = 0;
            Instance = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))v12->lpVtbl[3].QueryInterface)(v12, &pv);
            if ( Instance < 0 )
              goto LABEL_33;
            if ( (_DWORD)pv == v45 )
            {
              v46 = (__m128i)v61;
              v4 = *(_OWORD *)v62;
              v47 = *(_OWORD *)v62;
              v5 = v63;
              v48 = v63;
              v11 = __PAIR128__(_mm_srli_si128((__m128i)v61, 8).m128i_u64[0], v61);
            }
            break;
          default:
            switch ( v3 )
            {
              case TBPF_PAUSED:
                v39 = COperationStatusService::_MinProgressRatio((unsigned int)(v14 - 4), v56, &v61, &v46);
                v46 = *(__m128i *)v39;
                v4 = *(_OWORD *)(v39 + 16);
                v47 = v4;
                v5 = *(_OWORD *)(v39 + 32);
                v48 = v5;
                v11 = __PAIR128__(*(_QWORD *)(v39 + 8), v46.m128i_u64[0]);
                goto LABEL_32;
              case TBPF_ERROR:
                goto LABEL_33;
              case TBPF_NORMAL:
                goto LABEL_31;
            }
            goto LABEL_25;
        }
        if ( v14 == v3 )
        {
LABEL_30:
          if ( v14 != 1 )
          {
LABEL_31:
            if ( v3 == v14 )
LABEL_32:
              ++v6;
LABEL_33:
            v7 = v43;
            goto LABEL_34;
          }
LABEL_76:
          v7 = ++v43;
LABEL_34:
          if ( ppvOut )
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          goto LABEL_36;
        }
        if ( v14 != 1 )
        {
LABEL_26:
          v6 = 0;
          v3 = v14;
          goto LABEL_30;
        }
        if ( v3 == TBPF_ERROR )
          goto LABEL_76;
LABEL_103:
        if ( v3 != TBPF_NORMAL && v3 != TBPF_PAUSED )
          v3 = TBPF_INDETERMINATE;
        goto LABEL_76;
      }
    }
    else
    {
      v13 = v49;
      v42 = 1;
    }
    v44 = v13;
    goto LABEL_12;
  }
LABEL_39:
  v15 = (LPVOID *)((char *)v1 + 168);
  if ( !*v15 )
  {
    Instance = CoCreateInstance(&CLSID_TaskbarList, 0LL, 1u, &GUID_ea1afb91_9e28_4b86_90e9_9e9f8a5eefaf, v15);
    if ( Instance < 0 )
      goto LABEL_53;
  }
  v16 = (COperationStatusService *)((char *)v51 - 56);
  v17 = *v15;
  v18 = *(__int64 (__fastcall **)(LPVOID, HWND, _QWORD))(*(_QWORD *)*v15 + 80LL);
  HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)v51 - 56));
  Instance = v18(v17, HWND, (unsigned int)v3);
  if ( Instance < 0 )
    goto LABEL_43;
  if ( (v3 & 0xE) != 0 )
  {
    v20 = *v15;
    v21 = *(__int64 (__fastcall **)(LPVOID, HWND, _QWORD, _QWORD))(*(_QWORD *)*v15 + 72LL);
    v22 = DirectUI::NativeHWNDHost::GetHWND(v16);
    Instance = v21(v20, v22, v11, *((_QWORD *)&v11 + 1));
LABEL_43:
    if ( Instance < 0 )
      goto LABEL_53;
  }
  if ( v42 )
  {
    v23 = 0LL;
    pv = 0LL;
    if ( v44 >= v53
      || ((_mm_lfence(), v24 = *(__int64 **)(v50 + 8 * v44), v25 = *v24, v3 == TBPF_ERROR)
        ? (v26 = *(__int64 (__fastcall **)(__int64 *, LPVOID *))(v25 + 200))
        : (v26 = *(__int64 (__fastcall **)(__int64 *, LPVOID *))(v25 + 192)),
          CoTaskMemFree(0LL),
          v27 = v26(v24, &pv),
          v23 = pv,
          v27 >= 0) )
    {
      if ( v23 )
        goto LABEL_50;
    }
    if ( !v43 )
    {
LABEL_83:
      v36 = v58;
LABEL_84:
      CoTaskMemFree(v23);
      Instance = COperationStatusService::_GetWindowTitle(v37, v3, v36, v38, (unsigned __int64)ppv, (LPWSTR *)&pv);
      if ( Instance < 0 )
      {
LABEL_52:
        CoTaskMemFree(pv);
        goto LABEL_53;
      }
      v23 = pv;
LABEL_50:
      v28 = DirectUI::NativeHWNDHost::GetHWND(v16);
      if ( SetWindowTextW(v28, (LPCWSTR)v23) )
        Instance = 0;
      else
        Instance = ResultFromKnownLastError();
      goto LABEL_52;
    }
    if ( v3 != TBPF_INDETERMINATE )
    {
      if ( v3 == TBPF_NORMAL )
      {
        v36 = v43 + v58;
        goto LABEL_84;
      }
      if ( v3 != TBPF_PAUSED )
        goto LABEL_83;
      v3 = TBPF_INDETERMINATE;
    }
    v36 = v43;
    goto LABEL_84;
  }
LABEL_53:
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(&v52);
  return (unsigned int)Instance;
}

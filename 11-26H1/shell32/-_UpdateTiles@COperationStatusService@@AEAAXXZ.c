/*
 * XREFs of ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x1800B9A98
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1800B946C (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x1800B9C10 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1800BA410 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x1800BA478 (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?SetToNormalProgress@COperationStatusServiceTimer@@QEAAJXZ @ 0x1800BA688 (-SetToNormalProgress@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x1800BA708 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusService::_UpdateTiles(COperationStatusService *this)
{
  char v2; // al
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v5; // rbx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  char v10; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v11[7]; // [rsp+41h] [rbp-17h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (char *)this + 144,
              &v6) >= 0 )
  {
    v11[0] = 0;
    v2 = 0;
    v10 = 0;
    v3 = 0LL;
    if ( v7 )
    {
      v4 = v6;
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 8 * v3) + 112LL))(*(_QWORD *)(v4 + 8 * v3));
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 8 * v3) + 248LL))(*(_QWORD *)(v4 + 8 * v3));
        if ( !v11[0] )
          (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v4 + 8 * v3) + 256LL))(*(_QWORD *)(v4 + 8 * v3), v11);
        v2 = v10;
        if ( !v10 )
        {
          (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v4 + 8 * v3) + 128LL))(*(_QWORD *)(v4 + 8 * v3), &v10);
          v2 = v10;
        }
        ++v3;
      }
      while ( v3 < v7 );
    }
    v5 = *((_QWORD *)this + 31);
    if ( v2 )
    {
      if ( v11[0] )
      {
        *(_BYTE *)(v5 + 14) = 1;
        if ( (*(_DWORD *)(v5 + 8) != 66 || *(_BYTE *)(v5 + 12))
          && ((unsigned int)SetTimer(*(HWND *)v5, 0x64uLL, 0x42u, 0LL) || ResultFromKnownLastError() >= 0) )
        {
          *(_DWORD *)(v5 + 8) = 66;
          *(_BYTE *)(v5 + 12) = 0;
        }
      }
      else
      {
        COperationStatusServiceTimer::SetToNormalProgress((COperationStatusServiceTimer *)v5);
      }
    }
    else
    {
      COperationStatusServiceTimer::_KillTimerIfNeeded(*((COperationStatusServiceTimer **)this + 31));
    }
  }
  COperationStatusService::UpdateProgress((COperationStatusService *)((char *)this + 56));
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll(&v6);
}

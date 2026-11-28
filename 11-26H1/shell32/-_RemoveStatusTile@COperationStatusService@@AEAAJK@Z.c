/*
 * XREFs of ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x1800B8EF0
 * Callers:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800B8D50 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAAJ_K@Z @ 0x1800B9184 (-RemoveAt@-$CTSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 *     ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z @ 0x1800B91F0 (-_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x1800BA708 (-_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802D1370 (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusService::_RemoveStatusTile(COperationStatusService *this, int a2)
{
  unsigned __int64 v4; // rax
  int v5; // edi
  unsigned __int64 v6; // rbp
  char v7; // r14
  _QWORD *v8; // r15
  struct IOperationStatusTilePriv *v9; // rbx
  unsigned __int64 v11; // rcx
  HWND HWND; // rax
  int v13; // [rsp+28h] [rbp-40h] BYREF

  v4 = *((_QWORD *)this + 19);
  v5 = 0;
  if ( v4 )
  {
    v6 = 0LL;
    v7 = 0;
    v8 = (_QWORD *)((char *)this + 144);
    do
    {
      v11 = v4;
      if ( v7 || v5 < 0 )
        break;
      v9 = *(struct IOperationStatusTilePriv **)(*v8 + 8 * v6);
      if ( v9 )
        (*(void (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)v9 + 8LL))(v9);
      v13 = 0;
      v5 = (*(__int64 (__fastcall **)(struct IOperationStatusTilePriv *, int *))(*(_QWORD *)v9 + 72LL))(v9, &v13);
      if ( v5 >= 0 && v13 == a2 )
      {
        CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAt(
          (char *)this + 144,
          v6);
        if ( COperationStatusService::_AddTileForPendingRemoval(this, v9) < 0 )
        {
          v9 = 0LL;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_c5d796957c373b8dc77fcdc260f6c7fa_Traceguids);
        }
        else
        {
          HWND = DirectUI::NativeHWNDHost::GetHWND(this);
          PostMessageW(HWND, 0x8001u, 0LL, 0LL);
        }
        v7 = 1;
      }
      if ( v9 )
        (*(void (__fastcall **)(struct IOperationStatusTilePriv *))(*(_QWORD *)v9 + 16LL))(v9);
      ++v6;
      v4 = *((_QWORD *)this + 19);
      v11 = v4;
    }
    while ( v6 < v4 );
  }
  else
  {
    v5 = -2147467259;
    v11 = 0LL;
  }
  if ( !v11 )
  {
    COperationStatusServiceTimer::_KillTimerIfNeeded(*((COperationStatusServiceTimer **)this + 31));
    *((_DWORD *)this + 55) = 1;
  }
  return (unsigned int)v5;
}

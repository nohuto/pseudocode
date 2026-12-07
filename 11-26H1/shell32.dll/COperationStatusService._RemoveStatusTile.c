/*
 * XREFs of ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z
 * Callers:
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z
 *     ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ
 *     ?RemoveAt@?$CTSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@QEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusService::_RemoveStatusTile(COperationStatusService *this, int a2)
{
  unsigned __int64 v4; // rax
  int v5; // edi
  unsigned __int64 v6; // rbp
  char v7; // r14
  _QWORD *v8; // r15
  struct IUnknown *v9; // rbx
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
      {
        break;
      }
      v9 = *(struct IUnknown **)(*v8 + 8 * v6);
      if ( v9 )
      {
        ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->AddRef)(v9);
      }
      v13 = 0;
      v5 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v9->lpVtbl[3].QueryInterface)(v9, &v13);
      if ( v5 >= 0 && v13 == a2 )
      {
        CTSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IOperationStatusTilePriv>>>::RemoveAt(
          (_QWORD *)this + 18,
          v6);
        if ( (int)COperationStatusService::_AddTileForPendingRemoval(this, v9) < 0 )
        {
          v9 = 0LL;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xAu,
              (__int64)&WPP_c5d796957c373b8dc77fcdc260f6c7fa_Traceguids);
          }
        }
        else
        {
          HWND = (HWND)DirectUI::NativeHWNDHost::GetHWND((__int64)this);
          PostMessageW(HWND, 0x8001u, 0LL, 0LL);
        }
        v7 = 1;
      }
      if ( v9 )
      {
        ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
      }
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
    COperationStatusServiceTimer::_KillTimerIfNeeded(*((HWND **)this + 31));
    *((_DWORD *)this + 55) = 1;
  }
  return (unsigned int)v5;
}

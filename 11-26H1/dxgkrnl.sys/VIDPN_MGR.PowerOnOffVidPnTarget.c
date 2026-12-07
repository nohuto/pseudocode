/*
 * XREFs of ?PowerOnOffVidPnTarget@VIDPN_MGR@@QEAAJIW4MONITOR_EVENT@@W4MONITOR_POWER_EVENT_PARAM@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_MonitorEventHandler@VIDPN_MGR@@SAJPEAXI0W4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?SetTargetOwnership@VIDPN_MGR@@QEAAJIW4_DMM_VIDEO_PRESENT_TARGET_OWNERSHIP@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     DxgkStatusChangeNotify
 *     memset
 */

__int64 __fastcall VIDPN_MGR::PowerOnOffVidPnTarget(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  __int64 v7; // rdi
  char v8; // r12
  int v9; // r13d
  int v10; // r8d
  char v11; // r15
  _QWORD *v12; // rbx
  _QWORD *v13; // rdi
  unsigned int *i; // rdi
  __int64 v15; // rcx
  unsigned __int8 v16; // al
  int v17; // eax
  __int64 v18; // rbx
  DXGADAPTER ***v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 result; // rax
  int v23; // ebx
  unsigned int j; // edi
  int v25; // eax
  int v26; // ebx
  unsigned int v27; // ebx
  struct DXGADAPTER *v28; // rax
  unsigned int v29; // edi
  struct DXGADAPTER *ContainingAdapter; // rax
  _BYTE v31[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+54h] [rbp-ACh]
  __int64 v33; // [rsp+58h] [rbp-A8h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v34; // [rsp+60h] [rbp-A0h]
  _QWORD v35[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v36; // [rsp+78h] [rbp-88h]
  _DWORD v37[68]; // [rsp+90h] [rbp-70h] BYREF

  v34 = a5;
  v32 = a3;
  v7 = a2;
  v33 = a2;
  WdLogSingleEntry2(7LL, a2, a1);
  WdLogGlobalForLineNumber = 8058;
  if ( *(struct _KTHREAD **)(a1 + 64) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8061;
  }
  if ( a4 )
  {
    v23 = a4 - 1;
    if ( v23 )
    {
      v26 = v23 - 1;
      if ( !v26 )
      {
        v8 = 0;
        goto LABEL_5;
      }
      if ( v26 != 1 )
      {
        WdLogSingleEntry3(2LL, v7, a1, -1073741811LL);
        result = 3221225485LL;
        WdLogGlobalForLineNumber = 8090;
        return result;
      }
      v11 = 0;
      v8 = 0;
    }
    else
    {
      v11 = 0;
      v8 = 1;
    }
    v10 = 2;
    v9 = 2;
    goto LABEL_6;
  }
  v8 = 1;
LABEL_5:
  v9 = 1;
  v10 = 1;
  v11 = 1;
LABEL_6:
  if ( (_DWORD)v7 == -1 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 120) + 72LL), 1u);
    v12 = *(_QWORD **)(a1 + 120);
    v13 = (_QWORD *)v12[3];
    if ( v13 != v12 + 3 )
    {
      for ( i = (unsigned int *)(v13 - 1);
            i;
            i = (unsigned int *)DMMVIDEOPRESENTTARGETSET::GetNextTarget(
                                  (DMMVIDEOPRESENTTARGETSET *)v12,
                                  (const struct DMMVIDEOPRESENTTARGET *const)i) )
      {
        if ( v32 != 8 || v11 || !i[23] )
        {
          VIDPN_MGR::SetTargetOwnership((VIDPN_MGR *)a1, i[6], v9);
        }
      }
    }
    if ( v12 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v12 + 8));
    }
  }
  else
  {
    VIDPN_MGR::SetTargetOwnership((VIDPN_MGR *)a1, v7, v10);
  }
  if ( v8 )
  {
    memset(v37, 0, 0x104uLL);
    v31[0] = 0;
    if ( !*((_QWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 405)
      || (v15 = *((_QWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 405), v16 = 0, *(_DWORD *)(v15 + 756)) )
    {
      v16 = 1;
    }
    v17 = VIDPN_MGR::SetTimingsFromVidPn(
            (VIDPN_MGR *)a1,
            0,
            4,
            0LL,
            (struct D3DKMT_VIDPN_SOURCE_MASKS *)v37,
            v31,
            v16,
            0LL,
            0LL);
    v18 = v17;
    if ( v17 < 0 )
    {
      v31[0] = 2;
      v29 = *((_DWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 103);
      ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
      WdLogSingleEntry4(2LL, v33, *((int *)ContainingAdapter + 104), v29, v18);
      WdLogGlobalForLineNumber = 8149;
    }
    if ( v37[6] )
    {
      for ( j = 0; j < *(_DWORD *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1) + 404) + 96LL); ++j )
      {
        v25 = v37[6];
        if ( _bittest(&v25, j) )
        {
          v27 = v37[j + 22];
          v28 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
          DisplayRestoreVidPnResult(*(_QWORD *)((char *)v28 + 412), j, 3LL, v27);
        }
      }
    }
    v19 = (DXGADAPTER ***)VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
    DmmHandleSetTimingsResult(v19, (struct _DMM_SET_TIMING_RESULT *)v31, v34);
    v35[0] = 1LL;
    v35[1] = 0LL;
    v36 = 0LL;
    if ( (int)DxgkStatusChangeNotify((int *)v35, v20, v21) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8179;
    }
  }
  return 0LL;
}

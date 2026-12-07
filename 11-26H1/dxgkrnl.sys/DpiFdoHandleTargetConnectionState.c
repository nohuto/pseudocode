/*
 * XREFs of DpiFdoHandleTargetConnectionState
 * Callers:
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DmmBuildDynamicVideoPresentTargetChildRelations@@YAJPEAXIPEAKPEAIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DmmCreateDynamicVideoPresentTarget@@YAJPEAXIIAEAU_DXGK_CHILD_CAPABILITIES@@EPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DmmDestroyDynamicVideoPresentTarget@@YAJPEAXIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     __security_check_cookie
 *     DpiFdoCreateChildDescriptor
 *     DpiFdoGetChildDescriptor
 *     DpiFdoRemoveChildDescriptor
 *     DpiPdoHandleChildConnectionChange
 */

__int64 __fastcall DpiFdoHandleTargetConnectionState(__int64 a1, bool *a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v7; // ecx
  __int64 v8; // rdx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v9; // r13
  int v10; // edx
  _QWORD *ChildDescriptor; // rcx
  int v12; // r10d
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v13; // r11d
  int v14; // ebx
  int v15; // r10d
  unsigned int *Pool2; // r15
  unsigned int v17; // r14d
  _QWORD *v18; // rax
  struct _DXGK_CONNECTION_USB4_INFO *v19; // r10
  _QWORD *v20; // rdi
  int v21; // eax
  int v22; // edx
  __int64 v23; // rcx
  int v24; // r10d
  int v25; // eax
  __int64 v26; // rdx
  unsigned int v28; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v29; // [rsp+64h] [rbp-9Ch] BYREF
  _DXGK_CHILD_CAPABILITIES v30; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v31[8]; // [rsp+78h] [rbp-88h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v32; // [rsp+80h] [rbp-80h]
  _DWORD v33[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v34; // [rsp+98h] [rbp-68h]
  __int128 v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  int v38; // [rsp+C0h] [rbp-40h]
  int v39; // [rsp+C4h] [rbp-3Ch]
  int v40; // [rsp+C8h] [rbp-38h]
  int v41; // [rsp+CCh] [rbp-34h]
  __int64 v42; // [rsp+D0h] [rbp-30h]
  _DWORD v43[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v44; // [rsp+E8h] [rbp-18h]
  __int128 v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  int v48; // [rsp+110h] [rbp+10h]
  unsigned int v49; // [rsp+114h] [rbp+14h]
  int v50; // [rsp+118h] [rbp+18h]
  int v51; // [rsp+11Ch] [rbp+1Ch]
  __int64 v52; // [rsp+120h] [rbp+20h]

  v3 = 1;
  v29 = 1;
  v28 = 0;
  v30 = 0LL;
  v31[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor(
    (CDisplayScenarioContextScope *)v31,
    (const struct _GUID *)(a3 + 40),
    0x3Cu,
    0);
  v7 = *(_DWORD *)(a3 + 8);
  v8 = *(_QWORD *)(a1 + 5896);
  v9 = v32;
  v34 = 0LL;
  v40 = v7 & 0xFFFFFF;
  v39 = HIBYTE(v7) & 0xF;
  v41 = *(_DWORD *)(a3 + 16);
  v42 = *(_QWORD *)(a1 + 2696);
  v37 = 0LL;
  v33[0] = 30;
  v33[1] = 72;
  v36 = 0LL;
  v35 = 0LL;
  v38 = 92;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v33, v8);
  v10 = *(_DWORD *)(a3 + 8) & 0xFFFFFF;
  v30.Type.Other.MustBeZero = *(_DWORD *)(a3 + 12);
  v30.Type.VideoOutput.MonitorOrientationAwareness = D3DKMDT_MOA_NONE;
  v30.Type.VideoOutput.SupportsSdtvModes = 0;
  v30.HpdAwareness = HpdAwarenessInterruptible;
  ChildDescriptor = DpiFdoGetChildDescriptor(a1, v10);
  if ( !ChildDescriptor )
  {
    v14 = -1073741810;
    WdLogSingleEntry1(2LL, -1073741810LL);
    WdLogGlobalForLineNumber = 20329;
LABEL_29:
    v26 = *(_QWORD *)(a1 + 5896);
    v47 = 0LL;
    v44 = 0LL;
    v52 = *(_QWORD *)(a1 + 2696);
    v43[0] = 30;
    v43[1] = 72;
    v46 = 0LL;
    v45 = 0LL;
    v48 = 93;
    v49 = v3;
    v50 = v14;
    v51 = 0;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v43, v26);
    goto LABEL_30;
  }
  v15 = v12 & 0xF000000;
  if ( ((v15 - 83886080) & 0xFEFFFFFF) != 0 )
  {
    v14 = 0;
    if ( v15 != 0x4000000 )
    {
      goto LABEL_30;
    }
    v29 = *(_DWORD *)(a1 + 3616);
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v29, 'trpD');
    if ( !Pool2 )
    {
      v3 = 0x80000000;
      v14 = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 20439;
      goto LABEL_29;
    }
    v14 = DmmBuildDynamicVideoPresentTargetChildRelations(
            *(PERESOURCE **)(a1 + 4032),
            *(_DWORD *)(a3 + 8) & 0xFFFFFF,
            &v29,
            Pool2,
            (enum _CONNECTION_CHANGE_FAILURE_REASON *)&v28);
    if ( v14 >= 0 )
    {
      v17 = v29;
      while ( v17 )
      {
        v18 = DpiFdoGetChildDescriptor(a1, Pool2[--v17]);
        v20 = v18;
        if ( (struct _DXGK_CONNECTION_USB4_INFO *)v18[6] != v19 )
        {
          v21 = DpiPdoHandleChildConnectionChange(
                  *(_QWORD *)(a1 + 24),
                  *((_DWORD *)v18 + 6),
                  (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)*((_DWORD *)v18 + 1),
                  0,
                  (char)v19,
                  (char)v19,
                  (BOOLEAN)v19,
                  (char)v19,
                  v19,
                  a2,
                  v9);
          v14 = v21;
          if ( v21 < 0 )
          {
            v3 = 2;
            WdLogSingleEntry1(2LL, v21);
            WdLogGlobalForLineNumber = 20491;
            goto LABEL_16;
          }
        }
        v14 = DmmDestroyDynamicVideoPresentTarget(
                *(PERESOURCE **)(a1 + 4032),
                *((_DWORD *)v20 + 6),
                (enum _CONNECTION_CHANGE_FAILURE_REASON *)&v28);
        if ( v14 < 0 )
        {
          break;
        }
        DpiFdoRemoveChildDescriptor(a1, v20);
      }
    }
    v3 = v28;
LABEL_16:
    ExFreePoolWithTag(Pool2, 0);
  }
  else
  {
    if ( ChildDescriptor[6] )
    {
      v3 = 2;
      v14 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 20349;
      goto LABEL_29;
    }
    if ( IsInternalVideoOutput(v13) )
    {
      v3 = 4;
      v14 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 20364;
      goto LABEL_29;
    }
    if ( DpiFdoGetChildDescriptor(a1, *(_DWORD *)(a3 + 16)) )
    {
      if ( v24 == 83886080 )
      {
        v3 = 3;
        v14 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 20381;
        goto LABEL_29;
      }
    }
    else
    {
      v14 = DpiFdoCreateChildDescriptor(v23, v22, 0, (int *)&v29, (__int64)&v30, 0);
      if ( v14 < 0 )
      {
        v3 = 0x80000000;
        goto LABEL_28;
      }
      LOBYTE(v3) = 0;
    }
    v25 = DmmCreateDynamicVideoPresentTarget(
            *(PERESOURCE **)(a1 + 4032),
            *(_DWORD *)(a3 + 16),
            *(_DWORD *)(a3 + 8) & 0xFFFFFF,
            &v30,
            v3,
            (enum _CONNECTION_CHANGE_FAILURE_REASON *)&v28);
    v3 = v28;
    v14 = v25;
  }
LABEL_28:
  if ( v14 < 0 )
  {
    goto LABEL_29;
  }
LABEL_30:
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v31);
  return (unsigned int)v14;
}

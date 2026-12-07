/*
 * XREFs of ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0ADAPTEROWNERTRACKER@@QEAA@PEAVDXGADAPTER@@0@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopWorkerThreadOfExclusiveOwner@DXGADAPTER@@AEAAXXZ
 *     ?RequestAsyncDisplaySwitchCallout@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetCopyProtectionWithLock@ADAPTER_DISPLAY@@QEAAJI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkInvalidateQdcCache
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::EnsureGdiOutput(
        ADAPTER_DISPLAY *this,
        struct DXGDEVICE *a2,
        struct COREDEVICEACCESS *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  unsigned __int8 v9; // r15
  DXGGLOBAL *Global; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGSESSIONDATA *SessionData; // rbx
  _KPROCESS *v14; // rbx
  __int64 i; // rbx
  unsigned int j; // ebx
  __int64 v17; // rsi
  unsigned int k; // esi
  DXGADAPTER *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rsi
  __int64 v23; // rax
  bool v24; // zf
  struct DXGPROCESS *Current; // rax
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // rbx
  DXGADAPTER *v29; // rbx
  int v30; // eax
  __int64 v31; // r8
  __int64 v32; // rbx
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // rbx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v36; // [rsp+20h] [rbp-A9h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v37; // [rsp+20h] [rbp-A9h]
  _BYTE v39[8]; // [rsp+60h] [rbp-69h] BYREF
  DXGADAPTER *v40; // [rsp+68h] [rbp-61h]
  DXGADAPTER *v41; // [rsp+70h] [rbp-59h]
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-51h] BYREF
  char v43; // [rsp+A8h] [rbp-21h]
  __int128 v44; // [rsp+B0h] [rbp-19h] BYREF

  v44 = 0LL;
  v9 = 0;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2725;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSessionData != NULL", 2725LL, 0LL, 0LL, 0LL, 0LL);
  }
  v43 = 0;
  v14 = (_KPROCESS *)*((_QWORD *)SessionData + 2332);
  if ( (_KPROCESS *)PsGetCurrentProcess(v12, v11) != v14 )
  {
    KeStackAttachProcess(v14, &ApcState);
    v43 = 1;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 24); i = (unsigned int)(i + 1) )
  {
    if ( ADAPTER_DISPLAY::IsPartOfDesktop(this, i) )
    {
      v21 = *((_QWORD *)this + 16);
      v22 = (unsigned int)i;
      v23 = 4024LL * (unsigned int)i;
      if ( *(_QWORD *)(v21 + v23 + 728) )
      {
        v24 = *(_DWORD *)(v21 + v23 + 736) == 3;
      }
      else
      {
        Current = DXGPROCESS::GetCurrent(v21, v20);
        v24 = (*(unsigned int (__fastcall **)(_QWORD))(*((_QWORD *)Current + 11) + 320LL))(0LL) == 0;
      }
      *((_BYTE *)&v44 + i) = v24;
      if ( v24 )
      {
        if ( !ADAPTER_DISPLAY::GetCddPrimaryAllocation(this, i, 0) || !ADAPTER_DISPLAY::IsVidPnSourceVisible(this, i) )
        {
          v30 = DmmEnablePathsFromVidPnSource(a2, i, 1, a3, a6);
          if ( v30 < 0 )
          {
            v31 = (unsigned int)i;
            v32 = v30;
            WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), v31, v30);
            v33 = *((_QWORD *)this + 2);
            WdLogGlobalForLineNumber = 2790;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to restore CDD mode on adapter 0x%I64x VidPn source 0x%I64x (Status = 0x%I64x).",
              v33,
              v22,
              v32,
              0LL,
              0LL);
LABEL_42:
            ADAPTER_DISPLAY::RequestAsyncDisplaySwitchCallout(this, 0LL, a6);
            goto LABEL_26;
          }
          v9 = 1;
          DxgkInvalidateQdcCache();
        }
      }
      else
      {
        v9 = 1;
      }
    }
  }
  if ( v9 )
  {
    ADAPTEROWNERTRACKER::ADAPTEROWNERTRACKER(
      (ADAPTEROWNERTRACKER *)v39,
      *((PERESOURCE **)this + 2),
      *(struct DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL));
    if ( !(*(unsigned int (__fastcall **)(_QWORD, __int128 *, _QWORD, unsigned __int8 *))(*(_QWORD *)(*((_QWORD *)a2 + 5) + 88LL)
                                                                                        + 208LL))(
            *((_QWORD *)this + 2),
            &v44,
            *((unsigned int *)this + 24),
            a5) )
    {
      WdLogSingleEntry4(4LL, (__int64)a2, (unsigned __int8)v44, BYTE1(v44), *((unsigned int *)this + 24));
      WdLogGlobalForLineNumber = 2829;
    }
    for ( j = 0; j < *((_DWORD *)this + 24); ++j )
    {
      v17 = j;
      if ( !*((_BYTE *)&v44 + j) )
      {
        if ( ADAPTER_DISPLAY::GetCddPrimaryAllocation(this, j, 1) )
        {
          v26 = DmmDisablePathsFromVidPnSource(a2, j);
          if ( v26 < 0 )
          {
            v27 = j;
            v28 = v26;
            WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), v27, v26);
            v36 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)*((_QWORD *)this + 2);
            WdLogGlobalForLineNumber = 2849;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to disable CDD mode on adapter 0x%I64x VidPn source 0x%I64x (Status = 0x%I64x).",
              (__int64)v36,
              v17,
              v28,
              0LL,
              0LL);
            v29 = v40;
            if ( v40 )
            {
              DXGADAPTER::PopWorkerThreadOfExclusiveOwner((PERESOURCE *)v40);
            }
            if ( v41 && v29 != v41 )
            {
              DXGADAPTER::PopWorkerThreadOfExclusiveOwner((PERESOURCE *)v41);
            }
            goto LABEL_42;
          }
        }
      }
    }
    if ( v43 )
    {
      KeUnstackDetachProcess(&ApcState);
      v43 = 0;
    }
    for ( k = 0; k < *((_DWORD *)this + 24); ++k )
    {
      if ( *((_BYTE *)&v44 + k) )
      {
        v34 = ADAPTER_DISPLAY::SetCopyProtectionWithLock(this, k);
        if ( v34 < 0 )
        {
          v35 = v34;
          WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), k, v34);
          v37 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)*((_QWORD *)this + 2);
          WdLogGlobalForLineNumber = 2877;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed in restoring copy protection on adapter 0x%I64x VidPnSourceId 0x%I64x %08I64x (Status = 0x%I64x)",
            (__int64)v37,
            k,
            v35,
            0LL,
            0LL);
        }
      }
    }
    v19 = v40;
    if ( v40 )
    {
      DXGADAPTER::PopWorkerThreadOfExclusiveOwner((PERESOURCE *)v40);
    }
    if ( v41 && v19 != v41 )
    {
      DXGADAPTER::PopWorkerThreadOfExclusiveOwner((PERESOURCE *)v41);
    }
  }
  *a4 = v9;
LABEL_26:
  if ( v43 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}

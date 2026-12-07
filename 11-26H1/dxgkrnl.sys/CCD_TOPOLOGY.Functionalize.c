/*
 * XREFs of ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 * Callers:
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     DxgkFunctionalizePathsModality
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?AddActiveNonDesktopPathsToTopology@CCD_TOPOLOGY@@AEAAJPEAV1@_N@Z
 *     ?CopyTopology@CCD_TOPOLOGY@@AEAAJPEBV1@@Z
 *     ?DxgIsRemoteSession@@YAHXZ
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 *     ?RemoveAllNonDesktopPaths@CCD_TOPOLOGY@@QEAAJPEAE@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 */

__int64 __fastcall CCD_TOPOLOGY::Functionalize(CCD_TOPOLOGY *this, int a2, __int64 a3)
{
  char v5; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // ebx
  int active; // eax
  unsigned __int16 v12; // cx
  __int64 v13; // rax
  unsigned __int16 v14; // dx
  int v15; // eax
  __int64 v16; // rax
  __int16 v17; // dx
  __int16 v18; // cx
  int v19; // eax
  int v20; // [rsp+20h] [rbp-29h] BYREF
  __int128 v21; // [rsp+28h] [rbp-21h]
  __int64 v22; // [rsp+38h] [rbp-11h]
  __int16 v23; // [rsp+40h] [rbp-9h]
  __int128 v24; // [rsp+48h] [rbp-1h]
  __int64 v25; // [rsp+58h] [rbp+Fh]
  __int64 v26; // [rsp+60h] [rbp+17h]
  char v27; // [rsp+68h] [rbp+1Fh]
  int v28; // [rsp+6Ch] [rbp+23h]
  int v29; // [rsp+70h] [rbp+27h]
  __int64 v30; // [rsp+74h] [rbp+2Bh]
  __int64 v31; // [rsp+80h] [rbp+37h]
  unsigned __int8 v32; // [rsp+C8h] [rbp+7Fh] BYREF

  v20 = 0;
  v22 = 0LL;
  v21 = 0LL;
  v23 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 1;
  v28 = 0;
  v5 = a3;
  v29 = 1;
  v30 = 0LL;
  v31 = 0LL;
  CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v20, 8LL, a3);
  if ( (unsigned int)DxgIsRemoteSession(v7, v6) || (*((_DWORD *)this + 21) & 1) != 0 )
  {
    goto LABEL_3;
  }
  LOBYTE(v8) = v5;
  active = CCD_TOPOLOGY::AddActiveNonDesktopPathsToTopology(this, (struct CCD_TOPOLOGY *)&v20, v8);
  v9 = active;
  if ( active < 0 )
  {
    WdLogSingleEntry1(2LL, active);
    WdLogGlobalForLineNumber = 1389;
    goto LABEL_4;
  }
  if ( active == 255 )
  {
LABEL_3:
    v9 = CCD_TOPOLOGY::FunctionalizeWorker(this, a2, v5);
  }
  else
  {
    if ( v26 )
    {
      v12 = *(_WORD *)(v26 + 20);
    }
    else
    {
      v12 = 0;
    }
    v13 = *((_QWORD *)this + 8);
    if ( v13 )
    {
      v14 = *(_WORD *)(v13 + 20);
    }
    else
    {
      v14 = 0;
    }
    if ( v12 <= v14 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1414;
    }
    v15 = CCD_TOPOLOGY::FunctionalizeWorker((CCD_TOPOLOGY *)&v20, a2, v5);
    v9 = v15;
    if ( v15 >= 0 )
    {
      v32 = 0;
      CCD_TOPOLOGY::RemoveAllNonDesktopPaths((CCD_TOPOLOGY *)&v20, &v32);
      if ( !v32 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1432;
      }
      v16 = *((_QWORD *)this + 8);
      if ( v16 )
      {
        v17 = *(_WORD *)(v16 + 20);
      }
      else
      {
        v17 = 0;
      }
      if ( v26 )
      {
        v18 = *(_WORD *)(v26 + 20);
      }
      else
      {
        v18 = 0;
      }
      if ( v17 != v18 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1433;
      }
      v19 = CCD_TOPOLOGY::CopyTopology(this, (const struct CCD_TOPOLOGY *)&v20);
      v9 = v19;
      if ( v19 >= 0 )
      {
        v9 = 0;
      }
      else
      {
        WdLogSingleEntry1(2LL, v19);
        WdLogGlobalForLineNumber = 1443;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v15);
      WdLogGlobalForLineNumber = 1419;
    }
  }
LABEL_4:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v20);
  return v9;
}

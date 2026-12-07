/*
 * XREFs of ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     DxgkApplyPathsModality
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AddActiveNonDesktopPathsToTopology@CCD_TOPOLOGY@@AEAAJPEAV1@_N@Z
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?CopyTopology@CCD_TOPOLOGY@@AEAAJPEBV1@@Z
 *     ?RemoveAllNonDesktopPaths@CCD_TOPOLOGY@@QEAAJPEAE@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall CCD_TOPOLOGY::ApplyTopology(CCD_TOPOLOGY *this, ULONG a2, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // edi
  bool v9; // bl
  __int64 v10; // r8
  int active; // eax
  unsigned __int16 v13; // cx
  __int64 v14; // rax
  unsigned __int16 v15; // dx
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rax
  __int16 v19; // cx
  __int64 v20; // r8
  __int16 v21; // ax
  unsigned int i; // r9d
  __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // eax
  unsigned __int8 v26[16]; // [rsp+20h] [rbp-49h] BYREF
  int v27; // [rsp+30h] [rbp-39h] BYREF
  __int128 v28; // [rsp+38h] [rbp-31h]
  __int64 v29; // [rsp+48h] [rbp-21h]
  __int16 v30; // [rsp+50h] [rbp-19h]
  __int128 v31; // [rsp+58h] [rbp-11h]
  __int64 v32; // [rsp+68h] [rbp-1h]
  __int64 v33; // [rsp+70h] [rbp+7h]
  char v34; // [rsp+78h] [rbp+Fh]
  int v35; // [rsp+7Ch] [rbp+13h]
  int v36; // [rsp+80h] [rbp+17h]
  __int64 v37; // [rsp+84h] [rbp+1Bh]
  __int64 v38; // [rsp+90h] [rbp+27h]
  bool v39; // [rsp+E8h] [rbp+7Fh] BYREF

  v6 = DxgkAcquireSessionModeChangeLock(1);
  v8 = v6;
  v9 = v6 >= 0;
  v39 = v6 >= 0;
  if ( v6 < 0 )
  {
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 2818;
    goto LABEL_5;
  }
  v27 = 0;
  v29 = 0LL;
  v28 = 0LL;
  v30 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 1;
  v35 = 0;
  v36 = 1;
  v37 = 0LL;
  v38 = 0LL;
  CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v27, 8LL, v7);
  if ( (*((_DWORD *)this + 21) & 1) != 0 )
  {
    goto LABEL_3;
  }
  LOBYTE(v10) = 1;
  active = CCD_TOPOLOGY::AddActiveNonDesktopPathsToTopology(this, (struct CCD_TOPOLOGY *)&v27, v10);
  v8 = active;
  if ( active < 0 )
  {
    WdLogSingleEntry1(2LL, active);
    WdLogGlobalForLineNumber = 2838;
    goto LABEL_4;
  }
  if ( active == 255 )
  {
LABEL_3:
    v8 = CCD_TOPOLOGY::ApplyTopologyWorker(this, a2, a3);
LABEL_4:
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v27);
LABEL_5:
    if ( v9 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    return v8;
  }
  if ( v33 )
  {
    v13 = *(_WORD *)(v33 + 20);
  }
  else
  {
    v13 = 0;
  }
  v14 = *((_QWORD *)this + 8);
  if ( v14 )
  {
    v15 = *(_WORD *)(v14 + 20);
  }
  else
  {
    v15 = 0;
  }
  if ( v13 <= v15 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2863;
  }
  v16 = CCD_TOPOLOGY::ApplyTopologyWorker((CCD_TOPOLOGY *)&v27, a2, a3);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v26[0] = 0;
    CCD_TOPOLOGY::RemoveAllNonDesktopPaths((CCD_TOPOLOGY *)&v27, v26);
    if ( !v26[0] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2880;
    }
    v18 = *((_QWORD *)this + 8);
    if ( v18 )
    {
      v19 = *(_WORD *)(v18 + 20);
    }
    else
    {
      v19 = 0;
    }
    v20 = v33;
    if ( v33 )
    {
      v21 = *(_WORD *)(v33 + 20);
    }
    else
    {
      v21 = 0;
    }
    if ( v19 != v21 )
    {
      WdLogSingleEntry0(1LL);
      v20 = v33;
      WdLogGlobalForLineNumber = 2881;
    }
    for ( i = 0;
          i < *(_DWORD *)(v20 + 40);
          *(_DWORD *)(*(_QWORD *)(v20 + 48) + v24 + 80) &= ~*(_DWORD *)(*(_QWORD *)(v20 + 48) + 340 * v23 + 232) )
    {
      v23 = i++;
      v24 = 340 * v23;
      *(_DWORD *)(*(_QWORD *)(v20 + 48) + v24 + 84) &= ~*(_DWORD *)(*(_QWORD *)(v20 + 48) + 340 * v23 + 232);
    }
    v25 = CCD_TOPOLOGY::CopyTopology(this, (const struct CCD_TOPOLOGY *)&v27);
    v17 = v25;
    if ( v25 < 0 )
    {
      WdLogSingleEntry1(2LL, v25);
      WdLogGlobalForLineNumber = 2902;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v16);
    WdLogGlobalForLineNumber = 2868;
  }
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v27);
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v39);
  return v17;
}

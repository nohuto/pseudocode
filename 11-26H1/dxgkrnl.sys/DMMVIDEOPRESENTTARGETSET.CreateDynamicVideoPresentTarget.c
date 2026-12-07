/*
 * XREFs of ?CreateDynamicVideoPresentTarget@DMMVIDEOPRESENTTARGETSET@@QEAAJIIAEAU_DXGK_CHILD_CAPABILITIES@@EPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 * Callers:
 *     ?DmmCreateDynamicVideoPresentTarget@@YAJPEAXIIAEAU_DXGK_CHILD_CAPABILITIES@@EPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 * Callees:
 *     ??0DMMVIDEOPRESENTTARGET@@QEAA@QEAVDMMVIDEOPRESENTTARGETSET@@IW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@W4_DXGK_CHILD_DEVICE_HPD_AWARENESS@@W4_D3DKMDT_MONITOR_ORIENTATION_AWARENESS@@E@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddTarget@DMMVIDEOPRESENTTARGETSET@@QEAAJPEAVDMMVIDEOPRESENTTARGET@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?Initialize@DMMVIDEOPRESENTTARGET@@QEAAJXZ
 *     ?IsLeafTarget@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

__int64 __fastcall DMMVIDEOPRESENTTARGETSET::CreateDynamicVideoPresentTarget(
        VIDPN_MGR **this,
        unsigned int a2,
        unsigned int a3,
        struct _DXGK_CHILD_CAPABILITIES *a4,
        char a5,
        enum _CONNECTION_CHANGE_FAILURE_REASON *a6)
{
  __int64 v6; // rbp
  __int64 v8; // rdi
  struct DMMVIDEOPRESENTTARGET *TargetById; // rbx
  struct DXGADAPTER *ContainingAdapter; // rax
  __int64 result; // rax
  struct DMMVIDEOPRESENTTARGET *v13; // rax
  struct DXGADAPTER *v14; // rax
  struct DXGADAPTER *v15; // rax
  struct DXGADAPTER *v16; // rax
  __int64 v17; // rdx
  struct DXGADAPTER *v18; // rax
  _QWORD *v19; // rcx
  struct DXGADAPTER *v20; // rax
  DMMVIDEOPRESENTTARGET *v21; // rax
  DMMVIDEOPRESENTTARGET *v22; // rax
  DMMVIDEOPRESENTTARGET *v23; // rdi
  int v24; // eax
  __int64 v25; // r14
  int v26; // eax
  struct DMMVIDEOPRESENTTARGET **v27; // rcx
  struct DXGADAPTER *v28; // rax

  v6 = a2;
  v8 = a3;
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)this, a3);
  if ( !TargetById )
  {
    *(_DWORD *)a6 = 1;
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this[11]);
    WdLogSingleEntry4(1LL, (unsigned int)v8, (__int64)ContainingAdapter, -1073741811LL, 1LL);
    WdLogGlobalForLineNumber = 1502;
    return 3221225485LL;
  }
  v13 = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)this, v6);
  if ( a5 )
  {
    if ( !v13 )
    {
      *(_DWORD *)a6 = 1;
      v14 = VIDPN_MGR::GetContainingAdapter(this[11]);
      WdLogSingleEntry4(1LL, v6, (__int64)v14, -1073741811LL, 2LL);
      WdLogGlobalForLineNumber = 1517;
      return 3221225485LL;
    }
    if ( !*((_QWORD *)v13 + 59) )
    {
      *(_DWORD *)a6 = 5;
      v15 = VIDPN_MGR::GetContainingAdapter(this[11]);
      WdLogSingleEntry4(1LL, v6, (__int64)v15, -1073741811LL, 3LL);
      WdLogGlobalForLineNumber = 1528;
      return 3221225485LL;
    }
    if ( !DMMVIDEOPRESENTTARGET::IsLeafTarget((DMMVIDEOPRESENTTARGET **)v13) )
    {
      *(_DWORD *)a6 = 6;
      v16 = VIDPN_MGR::GetContainingAdapter(this[11]);
      WdLogSingleEntry4(1LL, v6, (__int64)v16, -1073741811LL, 4LL);
      WdLogGlobalForLineNumber = 1538;
      return 3221225485LL;
    }
    if ( !DMMVIDEOPRESENTTARGET::IsLeafTarget((DMMVIDEOPRESENTTARGET **)TargetById) )
    {
      *(_DWORD *)a6 = 6;
      v18 = VIDPN_MGR::GetContainingAdapter(this[11]);
      WdLogSingleEntry4(1LL, v8, (__int64)v18, -1073741811LL, 4LL);
      WdLogGlobalForLineNumber = 1548;
      return 3221225485LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 72));
    v19 = *(_QWORD **)(v17 + 488);
    if ( *v19 == v17 + 480 )
    {
      *((_QWORD *)TargetById + 63) = v19;
      *((_QWORD *)TargetById + 62) = v17 + 480;
      *v19 = (char *)TargetById + 496;
      *(_QWORD *)(v17 + 488) = (char *)TargetById + 496;
      *((_QWORD *)TargetById + 66) = v17;
      return 0LL;
    }
    goto LABEL_25;
  }
  if ( v13 )
  {
    *(_DWORD *)a6 = 3;
    v20 = VIDPN_MGR::GetContainingAdapter(this[11]);
    WdLogSingleEntry4(1LL, v6, (__int64)v20, -1073741811LL, 5LL);
    WdLogGlobalForLineNumber = 1563;
    return 3221225485LL;
  }
  v21 = (DMMVIDEOPRESENTTARGET *)operator new(0x270uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v21 )
  {
    v22 = DMMVIDEOPRESENTTARGET::DMMVIDEOPRESENTTARGET(
            v21,
            (struct DMMVIDEOPRESENTTARGETSET *const)this,
            v6,
            a4->Type.Other.MustBeZero,
            a4->HpdAwareness,
            a4->Type.VideoOutput.MonitorOrientationAwareness,
            a4->Type.VideoOutput.SupportsSdtvModes);
    v23 = v22;
    if ( v22 )
    {
      v24 = DMMVIDEOPRESENTTARGET::Initialize(v22);
      LODWORD(v25) = v24;
      if ( v24 >= 0 )
      {
        v26 = DMMVIDEOPRESENTTARGETSET::AddTarget((DMMVIDEOPRESENTTARGETSET *)this, v23);
        v25 = v26;
        if ( v26 >= 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)TargetById + 18);
          v27 = (struct DMMVIDEOPRESENTTARGET **)*((_QWORD *)TargetById + 56);
          if ( *v27 == (struct DMMVIDEOPRESENTTARGET *)((char *)TargetById + 440) )
          {
            *((_QWORD *)v23 + 58) = v27;
            *((_QWORD *)v23 + 57) = (char *)TargetById + 440;
            *v27 = (DMMVIDEOPRESENTTARGET *)((char *)v23 + 456);
            *((_QWORD *)TargetById + 56) = (char *)v23 + 456;
            *((_QWORD *)v23 + 59) = TargetById;
            *((_DWORD *)v23 + 30) = *((_DWORD *)TargetById + 30);
            ReferenceCounted::Release((DMMVIDEOPRESENTTARGET *)((char *)v23 + 64));
            return 0LL;
          }
LABEL_25:
          __fastfail(3u);
        }
        *(_DWORD *)a6 = -2147483646;
        ReferenceCounted::Release((DMMVIDEOPRESENTTARGET *)((char *)v23 + 64));
        WdLogSingleEntry3(2LL, v6, (__int64)this, v25);
        WdLogGlobalForLineNumber = 1607;
      }
      else
      {
        *(_DWORD *)a6 = -2147483647;
        WdLogSingleEntry2(2LL, v6, v24);
        WdLogGlobalForLineNumber = 1592;
        ReferenceCounted::Release((DMMVIDEOPRESENTTARGET *)((char *)v23 + 64));
      }
      return (unsigned int)v25;
    }
  }
  *(_DWORD *)a6 = 0x80000000;
  v28 = VIDPN_MGR::GetContainingAdapter(this[11]);
  WdLogSingleEntry2(6LL, v6, (__int64)v28);
  result = 3221225495LL;
  WdLogGlobalForLineNumber = 1580;
  return result;
}

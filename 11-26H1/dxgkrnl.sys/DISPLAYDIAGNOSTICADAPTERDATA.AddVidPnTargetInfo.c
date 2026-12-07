/*
 * XREFs of ?AddVidPnTargetInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?CollectDisplayAdapterDiagData@DISPLAYDIAGNOSTICADAPTERDATA@@QEAAJPEAVDXGADAPTER@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?Initialize@VIDPNTARGETINFO@@QEAAJPEAVDXGADAPTER@@PEBVDMMVIDEOPRESENTTARGET@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DISPLAYDIAGNOSTICADAPTERDATA::AddVidPnTargetInfo(
        DISPLAYDIAGNOSTICADAPTERDATA *this,
        struct DXGADAPTER *a2)
{
  __int64 v5; // rbx
  _QWORD *v6; // rbx
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rax
  VIDPNTARGETINFO *v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // [rsp+88h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1314;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsCoreResourceSharedOwner()",
      1314LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v5 = *(_QWORD *)(*((_QWORD *)a2 + 404) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v12, v5);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 120) + 72LL));
  v6 = *(_QWORD **)(v5 + 120);
  NextTarget = 0LL;
  v8 = (_QWORD *)v6[3];
  if ( v8 != v6 + 3 )
  {
    NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v8 - 1);
  }
  while ( NextTarget )
  {
    if ( *((_QWORD *)NextTarget + 14) )
    {
      v9 = *((unsigned int *)this + 489);
      if ( (unsigned int)v9 >= 4 || (v10 = (DISPLAYDIAGNOSTICADAPTERDATA *)((char *)this + 248 * v9 + 964)) == 0LL )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1336;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"No memory available for adding a new display target",
          1336LL,
          0LL,
          0LL,
          0LL,
          0LL);
        if ( v6 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v6 + 8));
        }
        v11 = -1073741801;
        goto LABEL_20;
      }
      if ( (int)VIDPNTARGETINFO::Initialize(v10, a2, NextTarget) >= 0 )
      {
        ++*((_DWORD *)this + 489);
      }
    }
    NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v6, NextTarget);
  }
  if ( v6 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v6 + 8));
  }
  v11 = 0;
LABEL_20:
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v12 + 40));
  return v11;
}

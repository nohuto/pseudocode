/*
 * XREFs of ?DisplayConfigGetTargetBaseType@@YAJPEAUDISPLAYCONFIG_TARGET_BASE_TYPE@@AEBVDXGADAPTER_REFERENCE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

__int64 __fastcall DisplayConfigGetTargetBaseType(
        struct DISPLAYCONFIG_TARGET_BASE_TYPE *a1,
        const struct DXGADAPTER_REFERENCE *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbx
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v11; // rax
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || a1->header.type != DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_BASE_TYPE || a1->header.size != 24 )
  {
    WdLogSingleEntry1(3LL, (__int64)a1);
    WdLogGlobalForLineNumber = 4727;
    return 3221225485LL;
  }
  a1->baseOutputTechnology = DISPLAYCONFIG_OUTPUT_TECHNOLOGY_OTHER;
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 3232LL) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v12, v4);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v4 + 120) + 72LL));
  v5 = *(_QWORD *)(v4 + 120);
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v5, a1->header.id);
  if ( !TargetById )
  {
    v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v8, v7, v9);
    v11[3] = a1->header.id;
    v11[4] = a1;
    v11[5] = *(_QWORD *)a2;
    WdLogGlobalForLineNumber = 4754;
    if ( v5 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v5 + 64));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v12 + 40));
    return 3221225485LL;
  }
  a1->baseOutputTechnology = *((_DWORD *)TargetById + 21);
  if ( v5 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v5 + 64));
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v12 + 40));
  return 0LL;
}

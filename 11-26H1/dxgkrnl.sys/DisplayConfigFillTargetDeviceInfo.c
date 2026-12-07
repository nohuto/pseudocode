/*
 * XREFs of ?DisplayConfigFillTargetDeviceInfo@@YAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@AEBVDXGADAPTER_REFERENCE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?MonitorFillMonitorDeviceInfo@@YAJPEAUHDXGMONITOR__@@PEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     memset
 */

__int64 __fastcall DisplayConfigFillTargetDeviceInfo(
        struct DISPLAYCONFIG_TARGET_DEVICE_NAME *a1,
        const struct DXGADAPTER_REFERENCE *a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rcx
  UINT32 id; // ebp
  _QWORD *v7; // rbx
  _QWORD *v8; // r8
  const struct DMMVIDEOPRESENTTARGET *v9; // rsi
  _QWORD *v10; // r9
  const struct DMMVIDEOPRESENTTARGET *i; // rdx
  struct HDXGMONITOR__ *v12; // rcx
  unsigned int v13; // esi
  _QWORD *v15; // rax
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 || a1->header.type != DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME || a1->header.size != 420 )
  {
    WdLogSingleEntry1(3LL, (__int64)a1);
    WdLogGlobalForLineNumber = 4779;
    return 3221225485LL;
  }
  *(_QWORD *)&a1->edidManufactureId = 0LL;
  a1->flags.value = 0;
  memset(a1->monitorDevicePath, 0, sizeof(a1->monitorDevicePath));
  memset(a1->monitorFriendlyDeviceName, 0, sizeof(a1->monitorFriendlyDeviceName));
  a1->outputTechnology = DISPLAYCONFIG_OUTPUT_TECHNOLOGY_OTHER;
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 3232LL) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v16, v4);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v4 + 120) + 72LL));
  id = a1->header.id;
  v7 = *(_QWORD **)(v4 + 120);
  if ( id == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1045;
  }
  v8 = v7 + 3;
  v9 = 0LL;
  v10 = (_QWORD *)v7[3];
  i = (const struct DMMVIDEOPRESENTTARGET *)(v10 - 1);
  if ( v10 != v7 + 3 )
  {
    v9 = (const struct DMMVIDEOPRESENTTARGET *)(v10 - 1);
  }
  while ( v9 && *((_DWORD *)v9 + 6) != id )
  {
    v5 = (_QWORD *)*((_QWORD *)v9 + 1);
    v9 = (const struct DMMVIDEOPRESENTTARGET *)(v5 - 1);
    if ( v5 == v8 )
    {
      v9 = 0LL;
    }
  }
  if ( !v9 )
  {
    v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v5, i, v8);
    v15[3] = a1->header.id;
    v15[4] = a1;
    v15[5] = *(_QWORD *)a2;
    WdLogGlobalForLineNumber = 4812;
    if ( v7 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v7 + 8));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v16 + 40));
    return 3221225485LL;
  }
  if ( v10 == v8 )
  {
    for ( i = 0LL; i != v9; i = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v7, i) )
    {
LABEL_22:
      if ( *((_DWORD *)i + 20) == *((_DWORD *)v9 + 20) )
      {
        ++a1->connectorInstance;
      }
    }
    goto LABEL_16;
  }
  if ( i != v9 )
  {
    goto LABEL_22;
  }
LABEL_16:
  a1->outputTechnology = *((_DWORD *)v9 + 20);
  v12 = (struct HDXGMONITOR__ *)*((_QWORD *)v9 + 14);
  if ( v12 )
  {
    v13 = MonitorFillMonitorDeviceInfo(v12, a1);
  }
  else
  {
    v13 = 0;
    a1->flags.value |= 2u;
  }
  if ( v7 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v7 + 8));
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v16 + 40));
  return v13;
}

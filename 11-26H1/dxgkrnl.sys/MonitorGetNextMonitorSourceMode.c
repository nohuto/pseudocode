/*
 * XREFs of ?MonitorGetNextMonitorSourceMode@@YAJPEAUHDXGMONITOR__@@PEBU_D3DKMDT_MONITOR_SOURCE_MODE@@PEAPEBU2@PEAW4_D3DKMDT_MONITOR_TIMING_TYPE@@@Z
 * Callers:
 *     ?BmlGetTargetModePreferenceOnMonitor@@YA?AW4BML_MONITOR_SOURCE_MODE_PREFERENCE@@PEBVDMMVIDPNTARGETMODE@@EPEAVDMMVIDEOPRESENTTARGET@@@Z
 *     BmlFillPreferredMonitorMode
 * Callees:
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetNextMonitorSourceMode(
        struct HDXGMONITOR__ *a1,
        const struct _D3DKMDT_MONITOR_SOURCE_MODE *a2,
        const struct _D3DKMDT_MONITOR_SOURCE_MODE **a3,
        enum _D3DKMDT_MONITOR_TIMING_TYPE *a4)
{
  _ERESOURCE *v8; // r15
  int v9; // eax
  const struct _D3DKMDT_MONITOR_SOURCE_MODE *v10; // rax
  const struct _D3DKMDT_MONITOR_SOURCE_MODE *v11; // rdx
  const struct _D3DKMDT_MONITOR_SOURCE_MODE *v12; // rcx
  unsigned int v13; // ebx
  const struct _D3DKMDT_MONITOR_SOURCE_MODE *v15; // rcx
  void *v16; // [rsp+20h] [rbp-38h] BYREF
  struct HDXGMONITOR__ *v17; // [rsp+28h] [rbp-30h]
  struct HDXGMONITOR__ *v18; // [rsp+30h] [rbp-28h]
  _QWORD v19[4]; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+30h]

  if ( !a1 || !a3 || !a4 )
  {
    return 3221225485LL;
  }
  v16 = retaddr;
  *a3 = 0LL;
  *a4 = D3DKMDT_MTT_UNINITIALIZED;
  v17 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v16);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v16);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v16);
  v17 = a1;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v16);
  v8 = (_ERESOURCE *)((char *)a1 + 40);
  v18 = a1;
  MonitorLockableComponentBase<26>::_AcquireLockShare((_ERESOURCE *)((char *)a1 + 40));
  v19[0] = retaddr;
  v9 = 2;
  do
  {
    v19[1] = a1;
    --v9;
  }
  while ( v9 );
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v19);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v16);
  v10 = (const struct _D3DKMDT_MONITOR_SOURCE_MODE *)(*((_QWORD *)a1 + 29) + 128LL);
  v11 = *(const struct _D3DKMDT_MONITOR_SOURCE_MODE **)&v10->Id;
  if ( !a2 )
  {
    goto LABEL_17;
  }
  if ( v11 != v10 )
  {
    v12 = a2 + 1;
    while ( v11 != v12 )
    {
      if ( v10 == v11 )
      {
        goto LABEL_12;
      }
      v11 = *(const struct _D3DKMDT_MONITOR_SOURCE_MODE **)&v11->Id;
    }
    v11 = *(const struct _D3DKMDT_MONITOR_SOURCE_MODE **)&v12->Id;
LABEL_17:
    if ( v11 == v10 )
    {
      v15 = 0LL;
    }
    else
    {
      v15 = v11 - 1;
      if ( !v11 )
      {
        v15 = 0LL;
      }
    }
    if ( v15 )
    {
      v13 = 0;
      *a4 = (enum _D3DKMDT_MONITOR_TIMING_TYPE)v15[1].VideoSignalInfo.TotalSize.cy;
      *a3 = v15;
    }
    else
    {
      v13 = 1075708748;
    }
    goto LABEL_13;
  }
LABEL_12:
  WdLogSingleEntry1(2LL, (__int64)a2);
  WdLogGlobalForLineNumber = 2515;
  v13 = -1071774928;
LABEL_13:
  MonitorLockableComponentBase<26>::_ReleaseLock(v8);
  v18 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v19);
  if ( v18 )
  {
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v18 + 40));
  }
  return v13;
}

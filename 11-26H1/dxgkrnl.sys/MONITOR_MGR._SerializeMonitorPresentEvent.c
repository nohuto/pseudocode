/*
 * XREFs of ?_SerializeMonitorPresentEvent@MONITOR_MGR@@QEAAJPEA_KPEAU_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION@@@Z
 * Callers:
 *     ?MonitorSerializeMonitorPresentEvents@@YAJPEAXPEA_KPEAU_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MONITOR_MGR::_SerializeMonitorPresentEvent(
        MONITOR_MGR *this,
        unsigned __int64 *a2,
        struct _DMM_MONITORPRESENCEEVENTSET_SERIALIZATION *a3)
{
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned __int64 v8; // rax
  __int64 v9; // r9
  unsigned int v10; // ecx
  __int64 v11; // rdx
  __int128 v12; // xmm0
  __int64 v13; // rcx

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4938;
  }
  v6 = *((_DWORD *)this + 66);
  v7 = 20;
  if ( v6 > 0x14 || (v7 = *((_DWORD *)this + 66), v6) )
  {
    v8 = 24LL * (v7 - 1) + 32;
  }
  else
  {
    v8 = 32LL;
  }
  if ( v8 <= *a2 && a3 )
  {
    v9 = 0LL;
    for ( *(_BYTE *)a3 = v7; (unsigned int)v9 < v7; *((_QWORD *)a3 + v13 + 3) = *((_QWORD *)this + v11 + 36) )
    {
      v10 = v9 + *((_DWORD *)this + 66) - v7;
      v11 = 3LL * (v10 % 0x14);
      v12 = *(_OWORD *)((char *)this + 24 * (v10 % 0x14) + 272);
      v13 = 3 * v9;
      v9 = (unsigned int)(v9 + 1);
      *(_OWORD *)((char *)a3 + 8 * v13 + 8) = v12;
    }
    return 0LL;
  }
  else
  {
    *a2 = v8;
    return 3221225507LL;
  }
}

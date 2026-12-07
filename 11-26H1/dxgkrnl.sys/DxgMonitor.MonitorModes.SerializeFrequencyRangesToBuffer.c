/*
 * XREFs of ?SerializeFrequencyRangesToBuffer@MonitorModes@DxgMonitor@@QEBAXPEAU_DMM_MONITORFREQUENCYRANGESET_SERIALIZATION@@I@Z
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 * Callees:
 *     ?GetFrequencyRangeSerializationSizeInBytes@MonitorModes@DxgMonitor@@QEBAIXZ
 */

void __fastcall DxgMonitor::MonitorModes::SerializeFrequencyRangesToBuffer(
        DxgMonitor::MonitorModes *this,
        struct _DMM_MONITORFREQUENCYRANGESET_SERIALIZATION *a2,
        unsigned int a3)
{
  DxgMonitor::MonitorModes *v5; // rcx
  char *v6; // rdx
  __int64 i; // r8
  __int64 v8; // rcx
  DxgMonitor::MonitorModes *v9; // rcx

  if ( (unsigned int)DxgMonitor::MonitorModes::GetFrequencyRangeSerializationSizeInBytes((_ERESOURCE *)this) <= a3 )
  {
    *(_BYTE *)a2 = *((_BYTE *)this + 168);
    v5 = (DxgMonitor::MonitorModes *)*((_QWORD *)this + 22);
    if ( v5 != (DxgMonitor::MonitorModes *)((char *)this + 176) )
    {
      v6 = (char *)v5 - 48;
      if ( !v5 )
      {
        v6 = 0LL;
      }
      for ( i = 0LL; v6 && (unsigned int)i < *((_DWORD *)this + 42); i = (unsigned int)(i + 1) )
      {
        v8 = 6 * i;
        *(_OWORD *)((char *)a2 + 8 * v8 + 8) = *(_OWORD *)v6;
        *(_OWORD *)((char *)a2 + 8 * v8 + 24) = *((_OWORD *)v6 + 1);
        *(_OWORD *)((char *)a2 + 8 * v8 + 40) = *((_OWORD *)v6 + 2);
        v9 = (DxgMonitor::MonitorModes *)*((_QWORD *)v6 + 6);
        if ( v9 == (DxgMonitor::MonitorModes *)((char *)this + 176) )
        {
          v6 = 0LL;
        }
        else
        {
          v6 = (char *)v9 - 48;
          if ( !v9 )
          {
            v6 = 0LL;
          }
        }
      }
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 203;
  }
}

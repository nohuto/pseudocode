/*
 * XREFs of ?GetExternalBrightnessPolicy@MonitorColorState@DxgMonitor@@QEBAXAEA_N0AEAW4_DISPLAYCONFIG_EXTERNAL_BRIGHTNESS_OEM_ENABLEMENT@@@Z
 * Callers:
 *     ?_SerializeMonitor@DXGMONITOR@@QEBAJPEA_KPEAU_DMM_MONITOR_SERIALIZATION@@@Z
 *     ?MonitorGetExternalBrightnessPolicy@@YAJPEAUHDXGMONITOR__@@PEA_N1PEAW4_DISPLAYCONFIG_EXTERNAL_BRIGHTNESS_OEM_ENABLEMENT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DxgMonitor::MonitorColorState::GetExternalBrightnessPolicy(
        DxgMonitor::MonitorColorState *this,
        bool *a2,
        bool *a3,
        enum _DISPLAYCONFIG_EXTERNAL_BRIGHTNESS_OEM_ENABLEMENT *a4)
{
  bool v4; // al

  if ( *((_BYTE *)this + 530) )
  {
    if ( !*((_BYTE *)this + 529) || !*((_BYTE *)this + 531) && !*((_BYTE *)this + 532) )
    {
      v4 = 0;
      goto LABEL_9;
    }
  }
  else if ( !*((_BYTE *)this + 531) )
  {
    v4 = 0;
    if ( !*((_BYTE *)this + 532) )
    {
      goto LABEL_9;
    }
  }
  v4 = 1;
LABEL_9:
  *a2 = v4;
  *a3 = *((_BYTE *)this + 532);
  if ( *((_BYTE *)this + 530) )
  {
    *(_DWORD *)a4 = 2 - (*((_BYTE *)this + 529) != 0);
  }
  else
  {
    *(_DWORD *)a4 = 0;
  }
}

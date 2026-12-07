/*
 * XREFs of ?GetPreferredScaleFactorForMonitor@DpiInternal@@YA_NQEAXIHPEAI@Z
 * Callers:
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ?IsTargetEmergencySimulatedMonitor@@YAJPEAXIPEAE@Z
 *     ?MonitorGetPreferredScaleFactor@@YAJPEAXIPEAI@Z
 */

char __fastcall DpiInternal::GetPreferredScaleFactorForMonitor(DpiInternal *this, __int64 a2, int a3, unsigned int *a4)
{
  __int64 v5; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int PreferredScaleFactor; // eax
  int v12; // ebx
  unsigned int v13; // eax
  char result; // al
  _QWORD *v15; // rax
  unsigned __int8 v16; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v17[13]; // [rsp+24h] [rbp-34h] BYREF

  v5 = (unsigned int)a2;
  v17[0] = 0;
  v16 = 0;
  IsTargetEmergencySimulatedMonitor(this, a2, (bool *)&v16);
  if ( v16 )
  {
    v13 = dword_14016AB40;
    if ( dword_14016AB40 )
    {
      goto LABEL_5;
    }
    v12 = -1073741823;
  }
  else
  {
    PreferredScaleFactor = MonitorGetPreferredScaleFactor((__int64)this, v5, v17);
    v12 = PreferredScaleFactor;
    if ( a3 )
    {
      if ( PreferredScaleFactor >= 0 )
      {
        v13 = v17[0];
        dword_14016AB40 = v17[0];
LABEL_5:
        *a4 = v13;
        return 1;
      }
      dword_14016AB40 = 0;
    }
    else if ( PreferredScaleFactor >= 0 )
    {
      v13 = v17[0];
      goto LABEL_5;
    }
  }
  v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8, v10);
  v15[3] = this;
  v15[4] = v5;
  v15[5] = v12;
  result = 0;
  WdLogGlobalForLineNumber = 1332;
  *a4 = 0;
  return result;
}

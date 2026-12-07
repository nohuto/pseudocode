/*
 * XREFs of DlrmGetScaleThreshold
 * Callers:
 *     DlrmCheckAndScheduleScaleDown
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall DlrmGetScaleThreshold(int a1, unsigned __int16 a2, char a3)
{
  unsigned __int64 v3; // r9
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v10; // r9
  int v11; // ecx

  v3 = 0LL;
  if ( !a1 )
  {
    if ( !a3 )
    {
      return v3 * a2;
    }
    v7 = (unsigned int)(250 * g_DlrmScaleUpThresholdFactorPercent);
    goto LABEL_7;
  }
  v4 = a1 - 1;
  if ( !v4 )
  {
    if ( a3 )
    {
      v7 = (unsigned int)(500 * g_DlrmScaleUpThresholdFactorPercent);
      goto LABEL_7;
    }
    v10 = (unsigned int)(250 * g_DlrmScaleDownThresholdFactorPercent);
LABEL_12:
    v8 = g_DlrmScaleDownTimeWindow100ns * v10;
    goto LABEL_8;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    if ( a3 )
    {
      v7 = (unsigned int)(984 * g_DlrmScaleUpThresholdFactorPercent);
      goto LABEL_7;
    }
    v10 = (unsigned int)(500 * g_DlrmScaleDownThresholdFactorPercent);
    goto LABEL_12;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v11 = v6 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
      {
        return v3 * a2;
      }
      if ( a3 )
      {
        v7 = (unsigned int)(7875 * g_DlrmScaleUpThresholdFactorPercent);
        goto LABEL_7;
      }
      v10 = (unsigned int)(3937 * g_DlrmScaleDownThresholdFactorPercent);
    }
    else
    {
      if ( a3 )
      {
        v7 = (unsigned int)(3937 * g_DlrmScaleUpThresholdFactorPercent);
        goto LABEL_7;
      }
      v10 = (unsigned int)(1968 * g_DlrmScaleDownThresholdFactorPercent);
    }
    goto LABEL_12;
  }
  if ( !a3 )
  {
    v10 = (unsigned int)(984 * g_DlrmScaleDownThresholdFactorPercent);
    goto LABEL_12;
  }
  v7 = (unsigned int)(1968 * g_DlrmScaleUpThresholdFactorPercent);
LABEL_7:
  v8 = g_DlrmScaleUpTimeWindow100ns * v7;
LABEL_8:
  v3 = (v8 << 10) / 0x3B9ACA00uLL;
  return v3 * a2;
}

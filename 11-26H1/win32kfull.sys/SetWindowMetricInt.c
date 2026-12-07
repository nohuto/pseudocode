/*
 * XREFs of ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 * Callers:
 *     ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 *     ?xxxSPISetMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@H@Z
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     UpdateWinIniInt
 */

__int64 __fastcall SetWindowMetricInt(struct _UNICODE_STRING *a1, unsigned __int16 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v4; // esi
  struct _UNICODE_STRING *v5; // rbp
  __int64 v7; // rbx
  __int16 v8; // dx
  int v9; // ecx
  __int64 v10; // r8

  v3 = a2;
  v4 = a3;
  v5 = a1;
  if ( a2 > 0x8Fu )
  {
    LODWORD(a1) = a2 - 144;
    if ( a2 != 144 )
    {
      LODWORD(a1) = a2 - 146;
      if ( a2 != 146 )
      {
        LODWORD(a1) = a2 - 147;
        if ( a2 != 147 )
        {
          LODWORD(a1) = a2 - 148;
          if ( a2 != 148 )
          {
            LODWORD(a1) = a2 - 152;
            if ( a2 != 152 )
            {
              LODWORD(a1) = a2 - 153;
              if ( a2 != 153 && a2 != 158 )
              {
                return UpdateWinIniInt((__int64)v5, 0x17u, v3, v4);
              }
            }
          }
        }
      }
    }
LABEL_17:
    v7 = *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 21040);
    v4 = -((int)(1440 * v4 + (*(unsigned __int16 *)(v7 + 6998) >> 1))
         / *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 21040) + 6998LL));
    return UpdateWinIniInt((__int64)v5, 0x17u, v3, v4);
  }
  if ( a2 == 143 )
  {
    goto LABEL_17;
  }
  a2 -= 64;
  if ( v3 == 64 )
  {
    goto LABEL_17;
  }
  a2 = v3 - 65;
  if ( v3 == 65 )
  {
    goto LABEL_17;
  }
  a2 = v3 - 136;
  if ( v3 == 136 )
  {
    goto LABEL_17;
  }
  a2 = v3 - 137;
  if ( v3 == 137 )
  {
    goto LABEL_17;
  }
  a2 = v3 - 138;
  if ( v3 == 138 )
  {
    goto LABEL_17;
  }
  a2 = v3 - 140;
  if ( v3 - 140 <= 1 )
  {
    goto LABEL_17;
  }
  return UpdateWinIniInt((__int64)v5, 0x17u, v3, v4);
}

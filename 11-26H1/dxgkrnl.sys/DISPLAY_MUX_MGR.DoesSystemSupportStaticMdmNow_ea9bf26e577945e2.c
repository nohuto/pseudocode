/*
 * XREFs of ?DoesSystemSupportStaticMdmNow@DISPLAY_MUX_MGR@@QEBAEAEAU_DISPLAYCONFIG_DISPLAYMUX_MUX_INFO@@@Z
 * Callers:
 *     ?DoesSystemSupportStaticMdmNow@DISPLAY_MUX_MGR@@QEBAEXZ
 *     ?LogMuxPairingStateTelemetry@DISPLAY_MUX_PAIRING@@AEBAXW4DISPLAYCONFIG_DISPLAYMUX_PAIRING_STATUS@@J_N@Z
 * Callees:
 *     <none>
 */

char __fastcall DISPLAY_MUX_MGR::DoesSystemSupportStaticMdmNow(
        DISPLAY_MUX_MGR *this,
        struct _DISPLAYCONFIG_DISPLAYMUX_MUX_INFO *a2)
{
  unsigned int v2; // r8d
  char v4; // bl

  v2 = 4;
  if ( *((_DWORD *)this + 1) <= 4u )
  {
    v2 = *((_DWORD *)this + 1);
  }
  v4 = 1;
  if ( v2 >= *(_DWORD *)a2 )
  {
    v2 = *(_DWORD *)a2;
  }
  if ( v2 >= *((_DWORD *)a2 + 89) )
  {
    v2 = *((_DWORD *)a2 + 89);
  }
  if ( v2 >= *((_DWORD *)a2 + 178) )
  {
    v2 = *((_DWORD *)a2 + 178);
  }
  if ( v2 == 4 )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 3180;
  }
  else
  {
    if ( v2 == 1 || !*(_BYTE *)this )
    {
      v4 = 0;
      WdLogSingleEntry1(4LL, (int)v2);
      WdLogGlobalForLineNumber = 3190;
      return v4;
    }
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 3185;
  }
  if ( *((_DWORD *)a2 + 180) != 2 )
  {
    WdLogSingleEntry1(4LL, *((int *)a2 + 180));
    v4 = 0;
    WdLogGlobalForLineNumber = 3198;
  }
  return v4;
}

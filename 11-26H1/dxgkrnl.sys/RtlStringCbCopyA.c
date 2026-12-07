/*
 * XREFs of ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 * Callers:
 *     ?CheckFailed@@YA_NJW4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@IPEAD@Z
 *     ?CheckForMdmFaultOrDelayInjection@@YA_NW4_D3DKMT_DISPLAYMUX_SWITCH_INJECTION_STAGE@@W4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@@Z
 *     ?SetMockDriverState@MOCKDRIVERSTATE@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEBX@Z
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCbCopyA(char *a1, unsigned __int64 a2, char *a3)
{
  __int64 v3; // rax
  char *v4; // rax
  __int64 result; // rax

  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( a2 > 0x7FFFFFFF )
  {
    result = 3221225485LL;
    *a1 = 0;
  }
  else
  {
    v3 = 2147483646LL;
    do
    {
      if ( !v3 )
      {
        break;
      }
      if ( !*a3 )
      {
        break;
      }
      *a1++ = *a3++;
      --v3;
      --a2;
    }
    while ( a2 );
    v4 = a1 - 1;
    if ( a2 )
    {
      v4 = a1;
    }
    *v4 = 0;
    return a2 == 0 ? 0x80000005 : 0;
  }
  return result;
}

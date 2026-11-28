/*
 * XREFs of ?Length@CComBSTR@ATL@@QEBAIXZ @ 0x18031C16C
 * Callers:
 *     ?s_GetIdleTaskName@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z @ 0x180320DE0 (-s_GetIdleTaskName@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z.c)
 *     ?s_GetPersonalizedTaskXML@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z @ 0x180320EB0 (-s_GetPersonalizedTaskXML@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z.c)
 *     ?s_GetTaskSDDL@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z @ 0x180320F48 (-s_GetTaskSDDL@CTileCacheManager@@SAJPEBG_KPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

UINT __fastcall ATL::CComBSTR::Length(BSTR *this)
{
  UINT result; // eax

  result = 0;
  if ( *this )
    return SysStringLen(*this);
  return result;
}

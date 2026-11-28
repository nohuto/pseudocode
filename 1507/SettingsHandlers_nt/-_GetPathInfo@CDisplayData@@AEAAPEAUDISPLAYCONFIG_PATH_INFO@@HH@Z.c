/*
 * XREFs of ?_GetPathInfo@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@HH@Z @ 0x1800CF478
 * Callers:
 *     ?GetViewFrequency@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800CA390 (-GetViewFrequency@CDisplayData@@UEAAJHPEAKH@Z.c)
 *     ?GetViewOrientation@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800CAF50 (-GetViewOrientation@CDisplayData@@UEAAJHPEAKH@Z.c)
 *     ?IsMonitorAttached@CDisplayData@@UEAAHHHH@Z @ 0x1800CB5E0 (-IsMonitorAttached@CDisplayData@@UEAAHHHH@Z.c)
 *     ?_PathSourcesAreSame@CDisplayData@@AEAA_NHH_N@Z @ 0x1800D0A64 (-_PathSourcesAreSame@CDisplayData@@AEAA_NHH_N@Z.c)
 *     ?_SetViewFrequency@CDisplayData@@AEAAJHK@Z @ 0x1800D0C5C (-_SetViewFrequency@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewOrientation@CDisplayData@@AEAAJHK@Z @ 0x1800D0D0C (-_SetViewOrientation@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800D1008 (-_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

struct DISPLAYCONFIG_PATH_INFO *__fastcall CDisplayData::_GetPathInfo(CDisplayData *this, int a2, int a3)
{
  struct DISPLAYCONFIG_PATH_INFO *result; // rax
  __int64 v4; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 18) )
  {
    if ( a3 )
      v4 = *((_QWORD *)this + 5);
    else
      v4 = *((_QWORD *)this + 7);
    return (struct DISPLAYCONFIG_PATH_INFO *)(v4 + 72LL * a2);
  }
  return result;
}

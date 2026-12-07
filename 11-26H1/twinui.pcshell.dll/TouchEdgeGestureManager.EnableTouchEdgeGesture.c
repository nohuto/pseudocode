/*
 * XREFs of ?EnableTouchEdgeGesture@TouchEdgeGestureManager@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$EnableTouchEdgeGesture@AEA_N@TouchEdgeGestureTelemetry@@SAXAEA_N@Z
 *     ??$SetEnabledTouchEdgeGesture@AEAW4TouchEdgeGestureType@@@TouchEdgeGestureTelemetry@@SAXAEAW4TouchEdgeGestureType@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?UpdateTouchEdgeGestureRegistration@TouchEdgeGestureProcessor@@AEAAXW4TouchEdgeGestureType@@@Z
 */

__int64 __fastcall TouchEdgeGestureManager::EnableTouchEdgeGesture(TouchEdgeGestureManager *this, char a2)
{
  int v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v8) = a2;
  TouchEdgeGestureTelemetry::EnableTouchEdgeGesture<bool &>((char *)&v8);
  v4 = a2 != 0 ? 0x1E : 0;
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
    {
      v4 = 31;
    }
    v8 = v4;
    TouchEdgeGestureTelemetry::SetEnabledTouchEdgeGesture<enum TouchEdgeGestureType &>(&v8);
    if ( *((_DWORD *)this + 47) != v4 )
    {
      *((_DWORD *)this + 47) = v4;
      TouchEdgeGestureProcessor::UpdateTouchEdgeGestureRegistration((__int64)this + 96, v4);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D,
                           (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegesturemanager.cpp",
                           v5);
  }
  return result;
}

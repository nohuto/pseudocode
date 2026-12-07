/*
 * XREFs of ??1CGlobalTimeTrackVisual@@MEAA@XZ
 * Callers:
 *     ??_GCGlobalTimeTrackVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRectangleVisual@@UEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall CGlobalTimeTrackVisual::~CGlobalTimeTrackVisual(CBaseObject **this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)(this + 26);
  if ( *v2 )
  {
    winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(v2);
  }
  CRectangleVisual::~CRectangleVisual(this);
}

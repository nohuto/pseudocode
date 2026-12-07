/*
 * XREFs of ?ActivateTimeline@CButton@@AEAAJPEAPEAV?$CTimeline@M@@NMMW4InterpolationMode@@@Z
 * Callers:
 *     ?RedrawVisual@CButton@@AEAAJXZ
 * Callees:
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?Restart@CTimelineBase@@QEAAXN@Z
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

__int64 __fastcall CButton::ActivateTimeline(struct CVisual *a1, CTimelineBase **a2, double a3, float a4, int a5)
{
  unsigned int v5; // ebx
  CBaseObject *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  CTimelineBase *v11; // r9

  v5 = 0;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0qp_EtwEventWriteTransfer((__int64)a1, &UdwmAnimation_Start, 7LL);
  }
  if ( *a2 )
  {
    CTimelineBase::Restart(*a2, a3);
    return v5;
  }
  v8 = (CBaseObject *)CTimeline<float>::operator new();
  if ( !v8 )
  {
    *a2 = 0LL;
    goto LABEL_10;
  }
  CTimelineBase::CTimelineBase(v8, a3, a4, *(float *)&a5, 0);
  *(_QWORD *)v11 = &CTimeline<float>::`vftable';
  *a2 = v11;
  if ( !v11 )
  {
LABEL_10:
    v5 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x17Eu, 0LL);
    return v5;
  }
  CDesktopManager::RegisterForGlobalTimeChangeNotification(a1, v9, v10, (__int64)v11);
  return v5;
}

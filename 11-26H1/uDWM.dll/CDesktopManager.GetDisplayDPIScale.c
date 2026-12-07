/*
 * XREFs of ?GetDisplayDPIScale@CDesktopManager@@QEAAJPEAUHMONITOR__@@PEAM@Z
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopManager::GetDisplayDPIScale(CDesktopManager *this, HMONITOR a2, float *a3)
{
  int AllDisplaysNoRef; // eax
  unsigned int v6; // edi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // r14
  __int128 v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h]
  unsigned int v13; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v15; // [rsp+68h] [rbp+28h] BYREF
  int v16; // [rsp+70h] [rbp+30h] BYREF

  *a3 = 1.0;
  if ( a2 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0;
    AllDisplaysNoRef = CDWMDisplaySet::GetAllDisplaysNoRef(*((_QWORD *)this + 18), (__int64)&v11);
    v6 = AllDisplaysNoRef;
    if ( AllDisplaysNoRef < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3663LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\desktopmanager.cpp",
        (const char *)(unsigned int)AllDisplaysNoRef);
      CBitmapSourceArray::~CBitmapSourceArray((void **)&v11);
      return v6;
    }
    v8 = 0LL;
    if ( v13 )
    {
      v9 = v11;
      while ( 1 )
      {
        v10 = (unsigned int)v8;
        if ( *(HMONITOR *)(*(_QWORD *)(v11 + 8 * v8) + 16LL) == a2 )
        {
          break;
        }
        v8 = (unsigned int)(v8 + 1);
        if ( (unsigned int)v8 >= v13 )
        {
          goto LABEL_13;
        }
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
      {
        *a3 = *(float *)(*(_QWORD *)(v9 + 8 * v10) + 260LL);
      }
      else
      {
        v15 = 0;
        v16 = 96;
        if ( (unsigned int)GetDpiForMonitorInternal((__int64)a2, 0LL, (__int64)&v15, (__int64)&v16) )
        {
          *a3 = (float)v15 / 96.0;
        }
      }
    }
LABEL_13:
    CBitmapSourceArray::~CBitmapSourceArray((void **)&v11);
  }
  else
  {
    *a3 = *((double *)CDesktopManager::s_pDesktopManagerInstance + 52);
  }
  return 0LL;
}

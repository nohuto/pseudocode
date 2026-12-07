/*
 * XREFs of ?StartImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@$$CBVCDWMDisplay@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?GetMatchedPhysicalDisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@PEBV2@@Z
 *     ?GetPrimaryDisplay@CDWMDisplaySet@@QEBAJPEAPEBVCDWMDisplay@@@Z
 *     ?RegisterGlobalTimeChangeNotification@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScheduleAnimation@CDisplayAnimatedVisual@@IEAAJPEAVCAnimatedTransitionVisual@@PEAUIAnimationListener@@HHPEAI@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplaySecondaryOnlyToExtendAnimatedVisual::StartImpl(
        CDisplaySecondaryOnlyToExtendAnimatedVisual *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  CAnimatedTransitionVisual **v4; // rsi
  int PrimaryDisplay; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  const struct CDWMDisplay *MatchedPhysicalDisplayNoRef; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  int updated; // eax
  struct CDWMDisplay *v16; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  struct tagRECT v18; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( *((_QWORD *)this + 32) != *((_QWORD *)this + 31) )
  {
    v17 = 0LL;
    GetDesktopID(1LL, (__int64)&v17);
    v18.left = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 95);
    v18.right = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97) + v18.left;
    v18.top = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 96);
    v18.bottom = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98) + v18.top;
    v4 = (CAnimatedTransitionVisual **)((char *)this + 360);
    if ( !*((_QWORD *)this + 45) )
    {
      *v4 = 0LL;
      v2 = CDisplayAnimatedVisual::CaptureAndAddVisual(this, v17, &v18, (struct CAnimatedTransitionVisual **)this + 45);
      if ( (v2 & 0x80000000) != 0 )
      {
        v3 = 55LL;
        goto LABEL_3;
      }
    }
    v16 = 0LL;
    PrimaryDisplay = CDWMDisplaySet::GetPrimaryDisplay(*((CDWMDisplaySet **)this + 30), &v16);
    v2 = PrimaryDisplay;
    if ( PrimaryDisplay >= 0 )
    {
      MatchedPhysicalDisplayNoRef = CDWMDisplaySet::GetMatchedPhysicalDisplayNoRef(
                                      *((CDWMDisplaySet **)CDesktopManager::s_pDesktopManagerInstance + 18),
                                      v16);
      if ( MatchedPhysicalDisplayNoRef )
      {
        *(_OWORD *)((char *)this + 420) = *(_OWORD *)((char *)MatchedPhysicalDisplayNoRef + 56);
        CAnimatedTransitionVisual::SetBeginRect(*v4, (const struct tagRECT *)((char *)this + 420));
        CAnimatedTransitionVisual::SetEndRect(*v4, (const struct tagRECT *)((char *)this + 420));
        v9 = CDisplayAnimatedVisual::ScheduleAnimation(
               (CDisplaySecondaryOnlyToExtendAnimatedVisual *)((char *)this + 208),
               *v4,
               (struct IAnimationListener *)(((unsigned __int64)this + 208) & -(__int64)(this != 0LL)),
               *((_DWORD *)this + 68),
               *((_DWORD *)this + 70),
               (unsigned int *)this + 98);
        v2 = v9;
        if ( v9 >= 0 )
        {
          v13 = CDisplayAnimatedVisual::RegisterGlobalTimeChangeNotification(this, v10, v11, v12);
          v2 = v13;
          if ( v13 >= 0 )
          {
            updated = CWindowList::ForceUpdateScene(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
            v2 = updated;
            if ( updated >= 0 )
            {
              *(_OWORD *)((char *)this + 404) = *(_OWORD *)(**((_QWORD **)this + 31) + 56LL);
              v2 = 0;
              goto LABEL_19;
            }
            v6 = (unsigned int)updated;
            v7 = 89LL;
          }
          else
          {
            v6 = (unsigned int)v13;
            v7 = 86LL;
          }
        }
        else
        {
          v6 = (unsigned int)v9;
          v7 = 84LL;
        }
      }
      else
      {
        v2 = -2147467259;
        v6 = 2147500037LL;
        v7 = 70LL;
      }
    }
    else
    {
      v6 = (unsigned int)PrimaryDisplay;
      v7 = 62LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlytoextendanimatedvisual.cpp",
      (const char *)v6);
LABEL_19:
    wil::com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>::~com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>(&v16);
    return v2;
  }
  v2 = -2147418113;
  v3 = 45LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v3,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displaysecondaryonlytoextendanimatedvisual.cpp",
    (const char *)v2);
  return v2;
}

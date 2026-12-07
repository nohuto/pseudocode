/*
 * XREFs of ?ControlGainedForActivation@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall FullScreenPositioner::ControlGainedForActivation(
        PositionerPropertySetHelpers *a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        int a3,
        __int64 (__fastcall ***a4)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))
{
  int DetailsForActivation; // eax
  const char *v8; // r9
  __int64 (__fastcall **v9)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 result; // rax
  int v17; // [rsp+20h] [rbp-28h]
  struct IUnknown v18; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    LODWORD(v18.lpVtbl) = 0;
    DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(a1, a4, &v18, 0LL);
    if ( DetailsForActivation < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        453LL,
        (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)DetailsForActivation,
        v17);
    }
    if ( ((__int64)v18.lpVtbl & 1) == 0 )
    {
      if ( a3 != 4 )
      {
        FullScreenPositioner::ControlGainedHelper((PositionerPropertySetHelpers *)((char *)a1 - 120), a2, a3, 0LL, 0LL);
      }
      v9 = *a2;
      if ( ((__int64)v18.lpVtbl & 2) != 0 )
      {
        v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int64))v9[28])(
                a2,
                1LL);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            469LL,
            (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
            (const char *)(unsigned int)v10,
            v17);
        }
        v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*a2)[44])(a2);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            470LL,
            (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
            (const char *)(unsigned int)v11,
            v17);
        }
      }
      else
      {
        v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))v9[7])(a2);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            472LL,
            (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
            (const char *)(unsigned int)v12);
          if ( GetForegroundWindow() )
          {
            v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int64))(*a2)[28])(
                    a2,
                    1LL);
            if ( v14 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                484LL,
                (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
                (const char *)(unsigned int)v14,
                v17);
            }
            v15 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*a2)[44])(a2);
            if ( v15 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                485LL,
                (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
                (const char *)(unsigned int)v15,
                v17);
            }
          }
          else
          {
            v13 = FullScreenPositioner::FullScreenViewGetsFocus((PositionerPropertySetHelpers *)((char *)a1 - 120), a2);
            if ( v13 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                479LL,
                (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
                (const char *)(unsigned int)v13,
                v17);
            }
          }
        }
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1EB,
                           (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
                           v8);
  }
  return result;
}

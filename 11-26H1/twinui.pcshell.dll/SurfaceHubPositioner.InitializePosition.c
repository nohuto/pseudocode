/*
 * XREFs of ?InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplication@@@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SurfaceHubPositioner::InitializePosition(
        SurfaceHubPositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(struct IApplicationView *, GUID *, struct Windows::Foundation::Collections::IPropertySet **),
        struct IPresentationRequestedArgs *a4)
{
  SurfaceHubPositioner *v5; // rbp
  unsigned int DetailsForActivation; // ebx
  __int64 v7; // rdx
  char v8; // di
  struct IImmersiveApplication **v9; // r8
  int ApplicationFromView; // eax
  __int64 v11; // rdx
  int v13[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IUnknown v15; // [rsp+40h] [rbp+8h] BYREF

  v5 = (SurfaceHubPositioner *)((char *)this - 112);
  if ( *((_BYTE *)this + 464) )
  {
    LODWORD(v15.lpVtbl) = 0;
    DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(this, a3, &v15, 0LL);
    if ( (DetailsForActivation & 0x80000000) != 0 )
    {
      v7 = 293LL;
      goto LABEL_3;
    }
    v8 = 1;
    if ( ((__int64)v15.lpVtbl & 1) != 0 || ((__int64)v15.lpVtbl & 2) != 0 )
    {
      v8 = 0;
    }
    *(_QWORD *)v13 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v13);
    ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(a2, (struct IApplicationView *)v13, v9);
    DetailsForActivation = ApplicationFromView;
    if ( ApplicationFromView >= 0 )
    {
      ApplicationFromView = SurfaceHubPositioner::_SetDefaultLayout(v5, a2, v8);
      DetailsForActivation = ApplicationFromView;
      if ( ApplicationFromView >= 0 )
      {
        DetailsForActivation = 0;
        goto LABEL_15;
      }
      v11 = 301LL;
    }
    else
    {
      v11 = 299LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      (const char *)(unsigned int)ApplicationFromView);
LABEL_15:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v13);
    return DetailsForActivation;
  }
  DetailsForActivation = -2147418113;
  v7 = 291LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
    (const char *)DetailsForActivation);
  return DetailsForActivation;
}

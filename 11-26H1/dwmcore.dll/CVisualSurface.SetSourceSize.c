/*
 * XREFs of ?SetSourceSize@CVisualSurface@@AEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 * Callers:
 *     CVisualSurface::_lambda_7_::_lambda_invoker_cdecl_
 * Callees:
 *     ?ClearAllRenderTargets@CVisualSurface@@AEAAXXZ
 *     ?InvalidateConsumingAnimationsInternal@CResource@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?ModifyProperty@CResource@@IEAA_NPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CVisualSurface::SetSourceSize(
        CVisualSurface *this,
        const struct AnimationHelper::AnimatedProperty *a2,
        float *a3,
        const char *a4)
{
  unsigned int v4; // edi
  char v7; // si
  char v8; // bp

  v4 = 0;
  v7 = 1;
  if ( *((float *)this + 46) <= 0.0 || (v8 = 1, *((float *)this + 47) <= 0.0) )
  {
    v8 = 0;
  }
  if ( (unsigned __int8)CResource::ModifyProperty(this, a2, a3, a4) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      CResource::InvalidateConsumingAnimationsInternal((__int64)this, *(_DWORD *)a2);
    }
    if ( !*((_BYTE *)this + 204) )
    {
      CVisualSurface::ClearAllRenderTargets(this);
    }
    if ( *((float *)this + 46) <= 0.0 || *((float *)this + 47) <= 0.0 )
    {
      v7 = 0;
    }
    if ( v8 == v7 )
    {
      v4 = 6;
    }
    CResource::NotifyOnChanged((__int64)this, v4, 0LL);
  }
  return 0LL;
}

/*
 * XREFs of DxgkDDisplayEnum2
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkDDisplayEnumInternal@@YAJPEAU_D3DKMT_DDISPLAY_ENUM2@@D@Z
 *     Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkDDisplayEnum2(struct _D3DKMT_DDISPLAY_ENUM2 *Destination)
{
  if ( (unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline() )
  {
    return DxgkDDisplayEnumInternal(Destination);
  }
  else
  {
    return 3221225474LL;
  }
}

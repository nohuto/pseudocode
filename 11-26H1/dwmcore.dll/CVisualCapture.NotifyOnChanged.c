/*
 * XREFs of ?NotifyOnChanged@CVisualCapture@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddToRenderTargetManager@CRenderTarget@@QEAAXXZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?SetRootVisual@CRenderTarget@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CVisualCapture::NotifyOnChanged(__int64 a1, unsigned int a2, __int64 a3)
{
  CRenderTarget::SetRootVisual((CRenderTarget *)a1, *(struct CVisual **)(a1 + 2376));
  if ( !*(_DWORD *)(a1 + 2416) && *(_QWORD *)(a1 + 112) )
  {
    *(_DWORD *)(a1 + 2416) = 1;
    CRenderTarget::AddToRenderTargetManager((CRenderTarget *)a1);
  }
  return CResource::NotifyOnChanged(a1, a2, a3);
}

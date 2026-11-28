/*
 * XREFs of ?SetSite@TabletModeCoverWindow@@UEAAJPEAUIUnknown@@@Z @ 0x1800EE720
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z @ 0x1800C99D0 (-TrackCoverWindow@TabletModeController@@UEAAXPEAUHWND__@@H@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModeCoverWindow::SetSite(HWND *this, struct IUnknown *a2)
{
  char v2; // di
  bool v5; // si
  RTL_SRWLOCK *v7; // rdi
  void (__fastcall *v8)(RTL_SRWLOCK *, HWND, int); // rsi
  void *v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  LODWORD(v9) = 0;
  v5 = 0;
  if ( !a2 )
  {
    v2 = 1;
    if ( *CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)this, &v9) )
      v5 = 1;
  }
  if ( (v2 & 1) != 0 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v9, (volatile int *)a2);
  if ( v5 )
  {
    v7 = (RTL_SRWLOCK *)this[22];
    v8 = (void (__fastcall *)(RTL_SRWLOCK *, HWND, int))*((_QWORD *)v7->Ptr + 3);
    if ( v8 == TabletModeController::TrackCoverWindow )
      TabletModeController::TrackCoverWindow(v7, this[11], 0);
    else
      v8((RTL_SRWLOCK *)this[22], this[11], 0);
    DestroyWindow(this[11]);
    this[11] = 0LL;
  }
  return CWRLObjectWithGITSite::SetSite((RTL_SRWLOCK *)this, a2);
}

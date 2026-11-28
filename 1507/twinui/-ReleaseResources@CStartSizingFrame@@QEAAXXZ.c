/*
 * XREFs of ?ReleaseResources@CStartSizingFrame@@QEAAXXZ @ 0x180012DD4
 * Callers:
 *     ?OnViewDestroyed@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18001D760 (-OnViewDestroyed@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Close@CStartExperienceManager@@UEAAJXZ @ 0x180252890 (-Close@CStartExperienceManager@@UEAAJXZ.c)
 *     ?OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180252BE0 (-OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?ClearDCompResources@CStartSizingFrame@@AEAAXXZ @ 0x1802639B8 (-ClearDCompResources@CStartSizingFrame@@AEAAXXZ.c)
 */

void __fastcall CStartSizingFrame::ReleaseResources(HWND *this)
{
  if ( *((_BYTE *)this + 206) )
  {
    PostMessageW(this[1], 0x10u, 0LL, 0LL);
    this[1] = 0LL;
    this[2] = 0LL;
    CStartSizingFrame::ClearDCompResources((CStartSizingFrame *)this);
    *((_BYTE *)this + 206) = 0;
  }
}

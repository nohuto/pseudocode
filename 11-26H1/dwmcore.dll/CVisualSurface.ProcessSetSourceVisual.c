/*
 * XREFs of ?ProcessSetSourceVisual@CVisualSurface@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUALSURFACE_SETSOURCEVISUAL@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

__int64 __fastcall CVisualSurface::ProcessSetSourceVisual(
        CVisualSurface *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VISUALSURFACE_SETSOURCEVISUAL *a3)
{
  struct CResource *Resource; // rbx
  unsigned int v5; // edx
  struct CResource *v7; // rdx
  CVisual *v8; // rbx
  int VisualTree; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Resource = 0LL;
  v5 = *((_DWORD *)a3 + 2);
  if ( v5 )
  {
    Resource = (struct CResource *)CResourceTable::GetResource((__int64)a2, v5, 0x9Au);
    *((_BYTE *)this + 205) = 0;
  }
  v7 = (struct CResource *)*((_QWORD *)this + 9);
  if ( v7 == Resource )
  {
    goto LABEL_6;
  }
  CResource::UnRegisterNotifierInternal(this, v7);
  *((_QWORD *)this + 9) = 0LL;
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 10);
  *((_QWORD *)this + 9) = Resource;
  if ( !Resource )
  {
    goto LABEL_6;
  }
  CResource::RegisterNotifier(this, Resource);
  v8 = (CVisual *)*((_QWORD *)this + 9);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 10);
  VisualTree = CVisual::GetVisualTree(v8, (struct CVisualTree **)this + 10);
  v10 = VisualTree;
  if ( VisualTree < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      136LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualsurface.cpp",
      (const char *)(unsigned int)VisualTree);
    return v10;
  }
  else
  {
LABEL_6:
    CResource::NotifyOnChanged((__int64)this, 0, 0LL);
    return 0LL;
  }
}

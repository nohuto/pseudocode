/*
 * XREFs of ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z @ 0x1803D5770
 * Callers:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x1803D60A8 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x1803D5958 (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 */

__int64 __fastcall CThumbnailControlHost::SetMaxSize(
        CThumbnailControlHost *this,
        struct tagSIZE a2,
        struct IFrameWorkItem **a3)
{
  int v5; // ebx
  _DWORD *v6; // rax

  *a3 = 0LL;
  v5 = 1;
  if ( !*((_DWORD *)this + 54) )
  {
    v5 = CThumbnailControlHost::_EnsureItemThumbnail(this);
    if ( v5 >= 0 )
    {
      if ( !*((_QWORD *)this + 25) )
      {
        v6 = DirectUI::HAllocAndZero((DirectUI *)0x18);
        if ( v6 )
        {
          v6[2] = 1;
          *(_QWORD *)v6 = &CThumbnailControlCallback::`vftable';
        }
        *((_QWORD *)this + 25) = v6;
        if ( v6 )
          *((_QWORD *)v6 + 2) = this;
        else
          v5 = -2147024882;
      }
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, struct IFrameWorkItem **))(**((_QWORD **)this + 24)
                                                                                                 + 48LL))(
               *((_QWORD *)this + 24),
               (unsigned int)a2.cx,
               (unsigned int)a2.cy,
               *((_QWORD *)this + 25),
               a3);
        if ( v5 >= 0 )
          *((struct tagSIZE *)this + 26) = a2;
      }
    }
  }
  return (unsigned int)v5;
}

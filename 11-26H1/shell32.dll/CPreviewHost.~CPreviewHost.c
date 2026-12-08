/*
 * XREFs of ??1CPreviewHost@@AEAA@XZ
 * Callers:
 *     ?Release@CPreviewHost@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z
 *     ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ
 *     DPA_GetPtr
 */

void __fastcall CPreviewHost::~CPreviewHost(CPreviewHost *this)
{
  int v2; // esi
  HDPA *v3; // rdi
  struct _DPA *v4; // rcx
  int v5; // eax
  HWND v6; // rcx
  CRichPreviewThreadData *Ptr; // rax

  *(_QWORD *)this = &CPreviewHost::`vftable'{for `IPreviewHost'};
  *((_QWORD *)this + 1) = &CPreviewHost::`vftable'{for `IPreviewHost2'};
  SafeRelease<CRichPreviewThreadData>((CRichPreviewThreadData **)this + 6);
  v2 = 0;
  v3 = (HDPA *)((char *)this + 56);
  while ( 1 )
  {
    v4 = *v3;
    v5 = *v3 ? *(_DWORD *)v4 : 0;
    if ( v2 >= v5 )
    {
      break;
    }
    if ( DPA_GetPtr(v4, v2) )
    {
      Ptr = (CRichPreviewThreadData *)DPA_GetPtr(*v3, v2);
      CRichPreviewThreadData::Release(Ptr);
    }
    ++v2;
  }
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 7);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
  v6 = (HWND)*((_QWORD *)this + 8);
  if ( v6 )
  {
    DestroyWindow(v6);
    *((_QWORD *)this + 8) = 0LL;
  }
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>((struct _DPA **)this + 7);
}

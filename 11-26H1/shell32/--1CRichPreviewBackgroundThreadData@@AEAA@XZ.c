/*
 * XREFs of ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x1804A45C4
 * Callers:
 *     ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x18023A390 (-Release@CRichPreviewBackgroundThreadData@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1801E6268 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1801E629C (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1801E6360 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::~CRichPreviewBackgroundThreadData(
        CRichPreviewBackgroundThreadData *this)
{
  const unsigned __int16 *v2; // rdx
  const unsigned __int16 *v3; // rdx
  __int64 v4; // rcx

  *(_QWORD *)this = &CRichPreviewBackgroundThreadData::`vftable'{for `IPreviewHandlerFrame'};
  *((_QWORD *)this + 1) = &CRichPreviewBackgroundThreadData::`vftable'{for `IHlinkFrame'};
  *((_QWORD *)this + 2) = &CRichPreviewBackgroundThreadData::`vftable'{for `IServiceProvider'};
  CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
  if ( *((_QWORD *)this + 18) )
  {
    if ( *((_QWORD *)this + 14) && CRichPreviewBackgroundThreadData::_ResetProcessingEvent((HANDLE *)this, v2) >= 0 )
    {
      if ( *((_DWORD *)this + 17) )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 48LL))(*((_QWORD *)this + 14));
        IUnknown_SetSite(*((IUnknown **)this + 14), 0LL);
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 16LL))(*((_QWORD *)this + 14));
      CRichPreviewBackgroundThreadData::_SetProcessingEvent((HANDLE *)this, v3);
    }
    CloseHandle(*((HANDLE *)this + 18));
  }
  v4 = *((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *((_BYTE *)this + 136) = 0;
  DestroyWindow(*((HWND *)this + 7));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
}

/*
 * XREFs of ??1CRichPreviewBackgroundThreadData@@AEAA@XZ
 * Callers:
 *     ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_BYTE *)this + 136) = 0;
  DestroyWindow(*((HWND *)this + 7));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 5);
}

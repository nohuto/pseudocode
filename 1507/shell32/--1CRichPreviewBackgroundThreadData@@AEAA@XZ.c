/*
 * XREFs of ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x1804849DC
 * Callers:
 *     ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x180485130 (-Release@CRichPreviewBackgroundThreadData@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804852A0 (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180485F18 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x180485F44 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::~CRichPreviewBackgroundThreadData(
        CRichPreviewBackgroundThreadData *this)
{
  const unsigned __int16 *v2; // rdx
  const unsigned __int16 *v3; // rdx

  *(_QWORD *)this = &CRichPreviewBackgroundThreadData::`vftable'{for `IPreviewHandlerFrame'};
  *((_QWORD *)this + 1) = &CRichPreviewBackgroundThreadData::`vftable'{for `IHlinkFrame'};
  *((_QWORD *)this + 2) = &CRichPreviewBackgroundThreadData::`vftable'{for `IServiceProvider'};
  CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
  if ( *((_QWORD *)this + 16) )
  {
    if ( *((_QWORD *)this + 13) && (int)CRichPreviewBackgroundThreadData::_ResetProcessingEvent(this, v2) >= 0 )
    {
      if ( *((_DWORD *)this + 17) )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13));
        IUnknown_SetSite(*((IUnknown **)this + 13), 0LL);
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 16LL))(*((_QWORD *)this + 13));
      CRichPreviewBackgroundThreadData::_SetProcessingEvent(this, v3);
    }
    CloseHandle(*((HANDLE *)this + 16));
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  DestroyWindow(*((HWND *)this + 7));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
}

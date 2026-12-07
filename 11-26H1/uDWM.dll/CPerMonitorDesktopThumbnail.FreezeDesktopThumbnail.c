/*
 * XREFs of ?FreezeDesktopThumbnail@CPerMonitorDesktopThumbnail@@QEAAJ_N@Z
 * Callers:
 *     ?FreezeDesktopThumbnail@CDesktopThumbnail@@SAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?_EnsureResources@CDesktopThumbnailCVI@@IEAAJXZ
 *     ?_IsMultiMon@CDesktopManager@@AEBA_NXZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?FreezeImpl@CVisualBrush@@AEAAJW4VisualSurfaceFreezeBehavior@Internal@Composition@UI@Windows@@@Z
 *     ?IsDesktopThumbnailInSnapshot@CDesktopThumbnail@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CVisualBrush@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPerMonitorDesktopThumbnail::FreezeDesktopThumbnail(CPerMonitorDesktopThumbnail *this, char a2)
{
  unsigned __int32 v4; // edi
  signed __int32 v5; // eax
  signed __int32 v6; // eax

  v4 = 0;
  if ( CDesktopManager::_IsMultiMon(CDesktopManager::s_pDesktopManagerInstance) || !a2 )
  {
    if ( CDesktopThumbnail::IsDesktopThumbnailInSnapshot() )
    {
      CBaseObject::Release(this);
    }
    *(_BYTE *)(*((_QWORD *)this + 8) + 256LL) = 0;
    CVisualBrush::Release((CPerMonitorDesktopThumbnail *)((char *)this + 24));
  }
  else
  {
    if ( CDesktopThumbnail::IsDesktopThumbnailInSnapshot() )
    {
      goto LABEL_9;
    }
    v5 = CDesktopThumbnailCVI::_EnsureResources(this);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x156u, 0LL);
      return v4;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8));
    CVisualBrush::FreezeImpl((__int64)this + 24, 1u);
    v6 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
    v4 = v6;
    if ( v6 >= 0 )
    {
LABEL_9:
      *(_BYTE *)(*((_QWORD *)this + 8) + 256LL) = a2;
      CBaseObject::AddRef(this);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x15Bu, 0LL);
    }
  }
  return v4;
}

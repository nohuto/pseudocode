/*
 * XREFs of ?OnUpdateLayout@CDeferredImageLoader@@UEAAJXZ @ 0x1802C87E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?ResetTileState@CDeferredImageLoader@@UEAAJXZ @ 0x1802C88D0 (-ResetTileState@CDeferredImageLoader@@UEAAJXZ.c)
 *     ?_BeginVisibleTilesRefresh@CDeferredImageLoader@@AEAAJXZ @ 0x1802C8CCC (-_BeginVisibleTilesRefresh@CDeferredImageLoader@@AEAAJXZ.c)
 *     ?_UpdateVisibleItems@CDeferredImageLoader@@AEAAJXZ @ 0x1802C904C (-_UpdateVisibleItems@CDeferredImageLoader@@AEAAJXZ.c)
 */

__int64 __fastcall CDeferredImageLoader::OnUpdateLayout(CDeferredImageLoader *this)
{
  int updated; // edi
  int ScaleFactorForPart; // eax

  updated = 0;
  if ( !*((_BYTE *)this + 80) )
  {
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((__int64)this, 0);
    if ( *((_DWORD *)this + 21) == ScaleFactorForPart )
    {
      updated = CDeferredImageLoader::_UpdateVisibleItems(this);
      if ( updated >= 0 )
      {
        *((_BYTE *)this + 83) = 1;
        CDeferredImageLoader::_BeginVisibleTilesRefresh(this);
      }
    }
    else
    {
      *((_DWORD *)this + 21) = ScaleFactorForPart;
      return (unsigned int)CDeferredImageLoader::ResetTileState(this);
    }
  }
  return (unsigned int)updated;
}

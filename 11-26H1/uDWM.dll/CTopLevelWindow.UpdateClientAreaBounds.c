/*
 * XREFs of ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendBoundsToSwapchainTarget@CTopLevelWindow@@AEAAJXZ
 *     ?SetBounds@CClientArea@@QEAAJXZ
 *     ?SetSize@CVisualProxy@@QEAAJNN@Z
 *     ?UpdateRemoteAppRenderTargetBounds@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateWindowTarget@CTopLevelWindow@@QEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::UpdateClientAreaBounds(CClientArea **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  CClientArea *v4; // rcx
  signed __int32 v5; // eax
  signed __int32 updated; // eax
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  signed __int32 v9; // eax

  v2 = CTopLevelWindow::EnsureClientAreaNode((CTopLevelWindow *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x1430u, 0LL);
  }
  else
  {
    v4 = this[58];
    if ( v4 )
    {
      v5 = CClientArea::SetBounds(v4);
      v3 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x1435u, 0LL);
      }
      else
      {
        updated = CTopLevelWindow::UpdateRemoteAppRenderTargetBounds((CTopLevelWindow *)this);
        v3 = updated;
        if ( updated < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1437u, 0LL);
        }
        else
        {
          v7 = CVisualProxy::SetSize(
                 *((CVisualProxy **)this[58] + 2),
                 (double)(*((_DWORD *)this[87] + 61) - *((_DWORD *)this[87] + 59)),
                 (double)(*((_DWORD *)this[87] + 62) - *((_DWORD *)this[87] + 60)));
          v3 = v7;
          if ( v7 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x143Cu, 0LL);
          }
          else
          {
            v8 = CTopLevelWindow::SendBoundsToSwapchainTarget(this);
            v3 = v8;
            if ( v8 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x143Fu, 0LL);
            }
            else
            {
              v9 = CTopLevelWindow::UpdateWindowTarget((CTopLevelWindow *)this);
              v3 = v9;
              if ( v9 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x1441u, 0LL);
              }
            }
          }
        }
      }
    }
  }
  return v3;
}

/*
 * XREFs of ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 * Callers:
 *     ?ForceConnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?Create@CClientArea@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?UpdateClientAreaMaximizedClip@CTopLevelWindow@@AEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::EnsureClientAreaNode(CTopLevelWindow *this)
{
  signed __int32 inserted; // ebx
  __int64 v4; // rcx
  signed __int32 v5; // eax
  CVisual *v6; // rcx
  signed __int32 updated; // eax
  struct _MARGINS v8; // [rsp+30h] [rbp-18h] BYREF

  inserted = 0;
  if ( !*((_QWORD *)this + 58) )
  {
    v4 = *((_QWORD *)this + 87);
    if ( *(_QWORD *)(v4 + 144) )
    {
      v5 = CClientArea::Create((struct CVisualProxy **)v4, (struct CClientArea **)this + 58);
      inserted = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x85Bu, 0LL);
      }
      else
      {
        inserted = CContainerVisual::InsertChildAfter(
                     *((CContainerVisual **)this + 66),
                     *((CBaseObject ****)this + 58),
                     0LL);
        if ( inserted < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x85Eu, 0LL);
        }
        else
        {
          v6 = (CVisual *)*((_QWORD *)this + 58);
          v8 = 0LL;
          CVisual::SetInsetFromParent(v6, &v8);
          if ( (*((_BYTE *)this + 184) & 4) != 0 )
          {
            updated = CTopLevelWindow::UpdateClientAreaMaximizedClip(this);
            inserted = updated;
            if ( updated < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x865u, 0LL);
            }
          }
        }
      }
    }
  }
  return (unsigned int)inserted;
}

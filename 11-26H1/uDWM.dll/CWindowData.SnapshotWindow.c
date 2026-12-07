/*
 * XREFs of ?SnapshotWindow@CWindowData@@QEAAJXZ
 * Callers:
 *     ?CloakChange@CWindowList@@UEAAJPEAUIDwmWindow@@0_N@Z
 *     ?DestroySprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?FreezeRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 *     ?WindowMinimizing@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?AllowSnapshot@CWindowData@@QEBA_NXZ
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?Create@CWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAPEAV1@@Z
 *     ?GetIdealWindowRepresentationType@CWindowData@@QEBA?AW4WindowRepresentationType@@XZ
 *     ?IsDesktopThumbnailInSnapshot@CDesktopThumbnail@@SA_NXZ
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 */

__int64 __fastcall CWindowData::SnapshotWindow(struct CWindowSnapshot **this, __int64 a2, __int64 a3)
{
  unsigned __int32 v3; // edi
  CWindowData *v5; // rsi
  int IdealWindowRepresentationType; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // r9
  __int64 j; // rsi
  struct CWindowSnapshot *v12; // rax
  CWindowData *v13; // rbp
  CWindowSnapshot *v15; // r10
  signed __int32 v16; // eax
  struct CTopLevelWindow *v17; // rcx
  signed __int32 v18; // eax
  __int64 i; // rbp
  CWindowData *v20; // r14
  signed __int32 v21; // eax

  v3 = 0;
  if ( ((_BYTE)this[92] & 0x40) == 0 )
  {
    CWindowData::ClearSnapshot((CWindowData *)this, 0, a3, 0);
    v5 = 0LL;
    IdealWindowRepresentationType = CWindowData::GetIdealWindowRepresentationType((CWindowData *)this);
    if ( IdealWindowRepresentationType == 1 )
    {
      v5 = (CWindowData *)this;
LABEL_4:
      if ( v5 )
      {
        if ( !CWindowData::IsImmersiveWindow(v5) && CDesktopThumbnail::IsDesktopThumbnailInSnapshot() )
        {
          v5 = 0LL;
        }
        else
        {
          v17 = (struct CTopLevelWindow *)*((_QWORD *)v5 + 55);
          if ( v17 )
          {
            v18 = CWindowSnapshot::Create(v17, this + 60);
            v3 = v18;
            if ( v18 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0x5EBu, 0LL);
              return v3;
            }
            *((_BYTE *)this + 740) &= ~0x10u;
          }
        }
      }
    }
    else if ( !IdealWindowRepresentationType && (*((_BYTE *)this + 740) & 8) == 0 )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 158); i = (unsigned int)(i + 1) )
      {
        v20 = (CWindowData *)*((_QWORD *)this[76] + i);
        if ( (unsigned int)CWindowData::GetIdealWindowRepresentationType(v20) == 1 )
        {
          v5 = v20;
          goto LABEL_4;
        }
      }
    }
    CWindowData::NotifyRepresentationChanged((CWindowData *)this, v7, v8, v9);
    v10 = *((_BYTE *)this + 740);
    if ( (v10 & 8) != 0 )
    {
      if ( this[60] && CWindowData::AllowSnapshot(v5) )
      {
        v16 = CWindowSnapshot::ProcessFreezeSnapshotAndRelease(v15, v5);
        v3 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x5F5u, 0LL);
        }
      }
      else
      {
        *((_BYTE *)this + 740) = v10 | 0x10;
      }
    }
    else
    {
      for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 158); j = (unsigned int)(j + 1) )
      {
        v12 = this[76];
        v13 = (CWindowData *)*((_QWORD *)v12 + j);
        if ( (*((_BYTE *)v13 + 742) & 8) == 0
          && (unsigned int)CWindowData::GetIdealWindowRepresentationType(*((CWindowData **)v12 + j)) == 1 )
        {
          v21 = CWindowData::SnapshotWindow(v13);
          v3 = v21;
          if ( v21 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x608u, 0LL);
            return v3;
          }
        }
      }
    }
  }
  return v3;
}

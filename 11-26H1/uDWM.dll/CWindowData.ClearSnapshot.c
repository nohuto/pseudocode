/*
 * XREFs of ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 * Callers:
 *     ?ClearAllSnapshotRepresentations@CWindowList@@QEAAJXZ
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?CloakChange@CWindowList@@UEAAJPEAUIDwmWindow@@0_N@Z
 *     ?CreateSprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ForceIconicRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?FreezeRepresentationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?ClearSnapshot@CWindowData@@QEAAX_N00@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?NotifyRepresentationChanged@CWindowData@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CWindowData::ClearSnapshot(CWindowData *this, bool a2, __int64 a3, bool a4)
{
  CBaseObject *v7; // rcx
  char v8; // al
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdi
  CWindowData *v15; // rcx

  if ( CWindowData::IsImmersiveWindow(this) )
  {
    v8 = *((_BYTE *)this + 740);
    if ( (v8 & 1) != 0 && a4 )
    {
      v9 = 0LL;
      for ( *((_BYTE *)this + 740) = v8 | 0x10; (unsigned int)v9 < *((_DWORD *)this + 158); *(_BYTE *)(v10 + 740) |= 0x10u )
      {
        v10 = *(_QWORD *)(*((_QWORD *)this + 76) + 8 * v9);
        v9 = (unsigned int)(v9 + 1);
      }
    }
  }
  v7 = (CBaseObject *)*((_QWORD *)this + 60);
  if ( v7 )
  {
    CBaseObject::Release(v7);
    v14 = 0LL;
    for ( *((_QWORD *)this + 60) = 0LL; (unsigned int)v14 < *((_DWORD *)this + 158); v14 = (unsigned int)(v14 + 1) )
    {
      v15 = *(CWindowData **)(*((_QWORD *)this + 76) + 8 * v14);
      if ( (*((_DWORD *)v15 + 29) & 0x20000000) == 0 )
      {
        CWindowData::ClearSnapshot(v15, a2, 0, a4);
      }
    }
    if ( a2 )
    {
      CWindowData::NotifyRepresentationChanged(this, v11, v12, v13);
    }
  }
}

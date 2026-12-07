/*
 * XREFs of ?SnapshotIfStatic@CSecondaryWindowRepresentation@@QEAAXPEAVCVisualBrush@@AEBUD2D_POINTANDSIZE_L@@@Z
 * Callers:
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 * Callees:
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?FreezeImpl@CVisualBrush@@AEAAJW4VisualSurfaceFreezeBehavior@Internal@Composition@UI@Windows@@@Z
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSecondaryWindowRepresentation::SnapshotIfStatic(
        CSecondaryWindowRepresentation *this,
        struct CVisualBrush *a2,
        const struct D2D_POINTANDSIZE_L *a3)
{
  struct CWindowData *RepresentationWindowData; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // rax
  const wchar_t *v11; // rax
  __int64 v12; // rcx
  int v13; // ecx
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v15; // [rsp+40h] [rbp-38h]
  int v16; // [rsp+48h] [rbp-30h]
  int v17; // [rsp+4Ch] [rbp-2Ch]

  RepresentationWindowData = CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)this + 64));
  if ( *((_DWORD *)this + 18) != 3
    && ((*((_BYTE *)RepresentationWindowData + 740) & 8) != 0 || (*((_DWORD *)this + 10) & 0x200) != 0) )
  {
    CVisualBrush::FreezeImpl((__int64)a2, 1u);
    v7 = *(_QWORD *)a2;
    v8 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = v7;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
    *(_OWORD *)((char *)this + 232) = *(_OWORD *)a3;
    CSecondaryWindowRepresentation::UpdateOwnedWindowVisualTreeRootVisual(this);
    *((_BYTE *)this + 161) = 1;
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      v10 = *((_QWORD *)this + 4);
      if ( v10 )
      {
        v11 = *(const wchar_t **)(v10 + 16);
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( v11[v12] );
        v13 = 2 * v12 + 2;
      }
      else
      {
        v13 = 10;
        v11 = L"NULL";
      }
      v15 = v11;
      v16 = v13;
      v17 = 0;
      McGenEventWrite_EtwEventWriteTransfer(
        &Microsoft_Windows_Dwm_Udwm_Provider_Context,
        &UdwmSecondaryWindowBrushSnapshot_Info,
        v9,
        2u,
        &v14);
    }
  }
}

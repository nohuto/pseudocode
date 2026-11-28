/*
 * XREFs of ?Close@CStartExperienceManager@@UEAAJXZ @ 0x180252890
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseResources@CStartSizingFrame@@QEAAXXZ @ 0x180012DD4 (-ReleaseResources@CStartSizingFrame@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartExperienceManager::Close(CStartExperienceManager *this)
{
  unsigned int v1; // ebp
  unsigned int v3; // ebp
  unsigned int v4; // ebp

  v1 = *((_DWORD *)this + 102);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 53) + 32LL))(*((_QWORD *)this + 53), v1);
    *((_DWORD *)this + 102) = 0;
  }
  v3 = *((_DWORD *)this + 103);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 53) + 32LL))(*((_QWORD *)this + 53), v3);
    *((_DWORD *)this + 103) = 0;
  }
  v4 = *((_DWORD *)this + 104);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 53) + 32LL))(*((_QWORD *)this + 53), v4);
    *((_DWORD *)this + 104) = 0;
  }
  CStartSizingFrame::ReleaseResources((HWND *)this + 73);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 53);
  return 0LL;
}

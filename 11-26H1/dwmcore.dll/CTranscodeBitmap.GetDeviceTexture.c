/*
 * XREFs of ?GetDeviceTexture@CTranscodeBitmap@@QEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callers:
 *     ?GetDeviceTexture@CSwapChainRealization@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ?GetSecondaryDeviceTexture@CTextureCollection@@QEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTranscodeBitmap::GetDeviceTexture(
        CTranscodeBitmap *this,
        struct _LUID *a2,
        struct IDeviceTexture **a3)
{
  struct IDeviceTexture *v6; // rcx
  int SecondaryDeviceTexture; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v11; // [rsp+30h] [rbp+8h] BYREF

  if ( *a2 == *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 2) + 64LL))(
                           *((_QWORD *)this + 2),
                           &v11) )
  {
    v6 = (struct IDeviceTexture *)((*((_QWORD *)this + 2) + 120LL) & -(__int64)(*((_QWORD *)this + 2) != 0LL));
    *a3 = v6;
    (*(void (__fastcall **)(struct IDeviceTexture *))(*(_QWORD *)v6 + 8LL))(v6);
    return 0LL;
  }
  SecondaryDeviceTexture = CTextureCollection::GetSecondaryDeviceTexture(*((__int64 ***)this + 3), a2, a3);
  v9 = SecondaryDeviceTexture;
  if ( SecondaryDeviceTexture >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    133LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\bitmaps\\transcodebitmap.cpp",
    (const char *)(unsigned int)SecondaryDeviceTexture);
  return v9;
}

/*
 * XREFs of ?Lock@CWarpLockSubresource@@QEAAJPEAUD3D10_MAPPED_TEXTURE2D@@@Z
 * Callers:
 *     ?CopyTexture2D@CD3DDevice@@QEAAJPEAUID3D11Texture2D@@IAEBUPixelFormatInfo@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVIBitmapDest@@HH@Z
 *     ?Initialize@CMappedTexture@@QEAAJPEAVIDeviceTexture@@W4DXGI_ALPHA_MODE@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?SupportsFastLock@CD2DBitmap@@UEBA_NXZ
 *     ?TryFastWarpLock@CD2DBitmap@@IEBA_NPEAPEAEPEAI1PEAPEAUIUnknown@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWarpLockSubresource::Lock(CWarpLockSubresource *this, struct D3D10_MAPPED_TEXTURE2D *a2)
{
  struct D3D10_MAPPED_TEXTURE2D *v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_DWORD *)this + 28) = *((_DWORD *)this + 9);
  *((_DWORD *)this + 29) = *((_DWORD *)this + 10);
  *((_QWORD *)this + 13) = 0LL;
  v3 = (struct D3D10_MAPPED_TEXTURE2D *)((char *)this + 88);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, char *))(**((_QWORD **)this + 2) + 24LL))(
         *((_QWORD *)this + 2),
         *((_QWORD *)this + 3),
         *((unsigned int *)this + 8),
         1LL,
         0,
         (char *)this + 88);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      135LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\hw\\WarpLockSubresource.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    result = 0LL;
    *a2 = *v3;
  }
  return result;
}

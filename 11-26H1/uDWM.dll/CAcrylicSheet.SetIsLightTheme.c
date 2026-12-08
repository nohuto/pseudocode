/*
 * XREFs of ?SetIsLightTheme@CAcrylicSheet@@QEAAJ_N@Z
 * Callers:
 *     ?SetColorizationParameters@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_SETCOLORIZATIONPARAMETERS@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

__int64 __fastcall CAcrylicSheet::SetIsLightTheme(CAcrylicSheet *this, char a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // r8
  struct tagPOINT v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != *((_BYTE *)this + 353) )
  {
    *((_BYTE *)this + 353) = a2;
    ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v7);
    v3 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v6);
    CVisual::SetDirtyFlags(this, *v4 | *v3);
    CContainerVisual::RenderRecursive(this);
  }
  return 0LL;
}

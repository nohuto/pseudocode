/*
 * XREFs of ?IsShellManaged@CWindowData@@QEBA_NXZ
 * Callers:
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     <none>
 */

bool __fastcall CWindowData::IsShellManaged(CWindowData *this)
{
  bool result; // al

  result = *((_BYTE *)this + 740) >> 7;
  if ( *((char *)this + 740) < 0 )
  {
    return GetPropW(*((HWND *)this + 5), L"Microsoft.Windows.ShellManagedWindowAsNormalWindow") == 0LL;
  }
  return result;
}

/*
 * XREFs of ?SetCurrentLocation@CSaveActionBar@@UEAAJPEAUIShellItem@@@Z @ 0x180433630
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     CanDoNewFolderInFolder @ 0x1805237E4 (CanDoNewFolderInFolder.c)
 */

__int64 __fastcall CSaveActionBar::SetCurrentLocation(CSaveActionBar *this, struct IShellItem *a2)
{
  bool v4; // dl
  __int64 result; // rax

  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 1, (__int64)a2);
  v4 = (unsigned int)CanDoNewFolderInFolder(a2) != 0;
  result = 0LL;
  *((_BYTE *)this + 958) = v4;
  return result;
}

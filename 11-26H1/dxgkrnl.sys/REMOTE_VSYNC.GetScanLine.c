/*
 * XREFs of ?GetScanLine@REMOTE_VSYNC@@QEAAJPEAU_DXGKARG_GETSCANLINE@@@Z
 * Callers:
 *     DxgkGetScanLine
 * Callees:
 *     ?EnsureEmulationRunning@REMOTE_VSYNC@@AEAAJXZ
 *     ?GetScanLineEmulation@BLTQUEUE@@QEAAXPEAIPEAE@Z
 */

__int64 __fastcall REMOTE_VSYNC::GetScanLine(REMOTE_VSYNC *this, struct _DXGKARG_GETSCANLINE *a2)
{
  __int64 result; // rax

  result = REMOTE_VSYNC::EnsureEmulationRunning((struct _KTHREAD **)this);
  if ( (int)result >= 0 )
  {
    BLTQUEUE::GetScanLineEmulation(*((struct _KTHREAD ***)this + 1), &a2->ScanLine, (bool *)&a2->InVerticalBlank);
    return 0LL;
  }
  return result;
}

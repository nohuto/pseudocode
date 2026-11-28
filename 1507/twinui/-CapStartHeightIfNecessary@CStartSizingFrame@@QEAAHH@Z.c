/*
 * XREFs of ?CapStartHeightIfNecessary@CStartSizingFrame@@QEAAHH@Z @ 0x180061F0C
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800697D4 (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 *     ?PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z @ 0x180264644 (-PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CStartSizingFrame::CapStartHeightIfNecessary(CStartSizingFrame *this, int a2)
{
  int v2; // ebx
  int result; // eax

  v2 = *((_DWORD *)this + 26);
  if ( a2 < v2 )
    v2 = a2;
  if ( v2 <= MulDiv(390, *((_DWORD *)this + 14), 96) )
    return MulDiv(390, *((_DWORD *)this + 14), 96);
  result = *((_DWORD *)this + 26);
  if ( a2 < result )
    return a2;
  return result;
}

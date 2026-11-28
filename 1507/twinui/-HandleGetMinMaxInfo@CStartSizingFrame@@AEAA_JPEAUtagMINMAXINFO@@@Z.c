/*
 * XREFs of ?HandleGetMinMaxInfo@CStartSizingFrame@@AEAA_JPEAUtagMINMAXINFO@@@Z @ 0x180263BE8
 * Callers:
 *     ?v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180264B80 (-v_WndProc@CStartSizingFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x180061F64 (-GetTopBorder@CStartSizingFrame@@QEBAHXZ.c)
 *     ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x180061F88 (-GetBottomBorder@CStartSizingFrame@@QEBAHXZ.c)
 */

__int64 __fastcall CStartSizingFrame::HandleGetMinMaxInfo(CStartSizingFrame *this, struct tagMINMAXINFO *a2)
{
  int TopBorder; // ebx
  int v5; // ebx
  int v6; // ebx

  TopBorder = CStartSizingFrame::GetTopBorder(this);
  a2->ptMaxTrackSize.y = *((_DWORD *)this + 26) + CStartSizingFrame::GetBottomBorder(this) + TopBorder;
  v5 = MulDiv(390, *((_DWORD *)this + 14), 96);
  v6 = CStartSizingFrame::GetTopBorder(this) + v5;
  a2->ptMinTrackSize.y = v6 + CStartSizingFrame::GetBottomBorder(this);
  return 0LL;
}

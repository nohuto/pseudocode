/*
 * XREFs of ?Init@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 * Callers:
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 * Callees:
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?SetRestoreToArrangeRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 */

void __fastcall CHECKPOINT::Init(CHECKPOINT *this, const struct tagWND *a2, const struct tagRECT *a3)
{
  *((_DWORD *)this + 4) &= 0xFFFFFFC0;
  *(_DWORD *)this = -1;
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 2) = -1;
  *((_DWORD *)this + 3) = -1;
  *((_WORD *)this + 26) = 0;
  *((_BYTE *)this + 54) = 0;
  *((_DWORD *)this + 14) = 0;
  *(_OWORD *)((char *)this + 20) = 0LL;
  CHECKPOINT::SetNormalRect(this, a2, a3, 0);
  CHECKPOINT::SetRestoreToArrangeRect(this, a2, a3);
}

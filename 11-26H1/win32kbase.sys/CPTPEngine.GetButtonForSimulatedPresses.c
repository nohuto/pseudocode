/*
 * XREFs of ?GetButtonForSimulatedPresses@CPTPEngine@@AEAAIPEAUPTPEnginePointerNode@@@Z
 * Callers:
 *     ?HandleMove@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 *     ?HandleTap@CPTPEngine@@AEAAXPEAUPTPInput@@PEAUPTPEnginePointerNode@@@Z
 * Callees:
 *     PtInRect
 */

__int64 __fastcall CPTPEngine::GetButtonForSimulatedPresses(CPTPEngine *this, struct PTPEnginePointerNode *a2)
{
  int v2; // r11d
  POINT *v3; // r9
  unsigned int v4; // r8d
  CPTPEngine *v5; // r10

  v2 = *((_DWORD *)this + 842);
  v3 = (POINT *)((char *)a2 + 40);
  v4 = 0;
  v5 = this;
  if ( (v2 & 0x10000000) != 0 && PtInRect((const RECT *)((char *)this + 124), *v3) )
  {
    return 8;
  }
  else if ( (v2 & 0x8000000) != 0 && PtInRect((const RECT *)((char *)v5 + 108), *v3) )
  {
    return 2;
  }
  return v4;
}

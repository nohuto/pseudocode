/*
 * XREFs of ?RegisterBitmapPending@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@_N@Z
 * Callers:
 *     ?IconicRepresentationDestroyed@CIconicBitmapRegistry@@QEAAXPEAVCWindowData@@@Z
 *     ?ProcessTick@CIconicBitmapRegistry@@QEAAJXZ
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?IsWindowTab@@YA_NPEAVCWindowData@@@Z
 */

void __fastcall CIconicBitmapRegistry::RegisterBitmapPending(
        CIconicBitmapRegistry *this,
        struct CWindowData *a2,
        char a3)
{
  __int64 v3; // r9
  char v4; // al

  if ( !*((_QWORD *)a2 + 54) && !IsWindowTab(a2) )
  {
    v4 = *((_BYTE *)a2 + 738);
    if ( a3 )
    {
      if ( (v4 & 8) == 0 )
      {
        ++*(_DWORD *)(v3 + 84);
      }
    }
    else if ( (v4 & 8) != 0 )
    {
      --*(_DWORD *)(v3 + 84);
    }
  }
  *((_BYTE *)a2 + 738) &= ~8u;
  *((_BYTE *)a2 + 738) |= 8 * a3;
}

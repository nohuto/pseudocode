/*
 * XREFs of _SelectPalette
 * Callers:
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 * Callees:
 *     ?IsTopmostRealApp@@YAHPEAUtagWND@@@Z
 *     _IsChild
 *     GetNonChildAncestor
 *     GetThreadDesktopWindow
 *     SetOrClrWF
 *     WindowFromCacheDC
 */

__int64 __fastcall SelectPalette(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  struct tagWND *v11; // rsi
  __int64 v12; // rdx
  struct tagWND *NonChildAncestor; // rbx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx

  v5 = 1;
  if ( !a3
    && (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040) + 7004LL) & 1) != 0
    && a2 != GreGetStockObject(15LL) )
  {
    v10 = WindowFromCacheDC(a1, v7, v8, v9);
    v11 = (struct tagWND *)v10;
    if ( v10 )
    {
      NonChildAncestor = (struct tagWND *)GetNonChildAncestor(v10);
      v14 = *((_QWORD *)NonChildAncestor + 5);
      if ( (*(_BYTE *)(v14 + 18) & 0x20) == 0 )
      {
        if ( NonChildAncestor != (struct tagWND *)GetThreadDesktopWindow(0LL, v12) )
        {
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)NonChildAncestor + 2) + 520LL), 0x800u);
        }
        SetOrClrWF(1, NonChildAncestor, 0x220u, 1);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v14, v12) + 20056) )
      {
        v17 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v15) + 20056) + 144LL);
      }
      else
      {
        v17 = 0LL;
      }
      v18 = *(_QWORD *)(*((_QWORD *)NonChildAncestor + 3) + 8LL);
      if ( NonChildAncestor != *(struct tagWND **)(v18 + 24)
        && NonChildAncestor != *(struct tagWND **)(v18 + 168)
        && v17
        && ((struct tagWND *)v17 == v11
         || (unsigned int)IsChild(v17, (__int64)v11)
         || (unsigned int)IsTopmostRealApp(v11, v19))
        && *(char *)(*((_QWORD *)v11 + 5) + 24LL) >= 0 )
      {
        v5 = 0;
      }
    }
  }
  return GreSelectPalette(a1, a2, v5);
}

/*
 * XREFs of ?_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18050A1A8
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1805075D0 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AddMonitorEntry@CModifiedState@@QEAAJPEBGPEBUtagRECT@@@Z @ 0x18050587C (-AddMonitorEntry@CModifiedState@@QEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ?_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z @ 0x180509DB4 (-_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_ReadMonitors(CModifiedState **this, struct IStream *a2, char a3)
{
  int v6; // ebx
  int v7; // esi
  SIZE_T v8; // rax
  struct tagRECT *v9; // rbp
  int v10; // edi
  HRESULT v11; // eax
  int i; // edi
  int pv[4]; // [rsp+20h] [rbp-148h] BYREF
  unsigned __int16 v15[128]; // [rsp+30h] [rbp-138h] BYREF

  pv[0] = 0;
  v6 = IStream_Read(a2, pv, 4u);
  if ( v6 >= 0 )
  {
    v7 = pv[0];
    if ( pv[0] > 0 )
    {
      v8 = 16LL * pv[0];
      if ( !is_mul_ok(pv[0], 0x10uLL) )
        v8 = -1LL;
      v9 = (struct tagRECT *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 )
      {
        v10 = 0;
        do
        {
          if ( v10 >= v7 )
            break;
          v11 = CDesktopWallpaper::_Read(a2, &v9[v10++]);
          v6 = v11;
        }
        while ( v11 >= 0 );
        for ( i = 0; v6 >= 0 && i < v7; ++i )
        {
          v6 = IStream_Read(a2, v15, 0x100u);
          if ( v6 >= 0 && a3 )
            v6 = CModifiedState::AddMonitorEntry(this[85], v15, &v9[i]);
        }
        CZeroInitNew::operator delete(v9);
      }
    }
  }
  return (unsigned int)v6;
}

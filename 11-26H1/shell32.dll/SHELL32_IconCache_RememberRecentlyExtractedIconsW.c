/*
 * XREFs of SHELL32_IconCache_RememberRecentlyExtractedIconsW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SHELL32_IconCache_RememberRecentlyExtractedIconsW(
        _WORD *a1,
        int a2,
        int a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v9; // rax
  unsigned int v10; // r9d
  unsigned int v11; // edx
  __int64 v12; // rsi
  __int64 v13; // r8
  _WORD *v14; // r10
  _WORD *v15; // rcx

  LODWORD(v9) = GetCurrentThreadId();
  if ( g_dwThreadExtracting == (_DWORD)v9 && !g_fPausedExtracting )
  {
    v10 = 0;
    if ( a5 )
    {
      v11 = g_ieh;
      do
      {
        if ( v11 >= 4 )
        {
          break;
        }
        if ( *(_QWORD *)(a4 + 8LL * v10) )
        {
          v12 = 536LL * v11;
          v13 = 2147483646LL;
          v14 = a1;
          v15 = (_WORD *)((char *)&g_rgeh + v12 + 8);
          v9 = 260LL;
          while ( v13 )
          {
            if ( *v14 )
            {
              *v15++ = *v14++;
              --v13;
              if ( --v9 )
              {
                continue;
              }
            }
            if ( !v9 )
            {
              *(v15 - 1) = 0;
              goto LABEL_14;
            }
            break;
          }
          *v15 = 0;
          v9 = *(_QWORD *)(a4 + 8LL * v10);
          v11 = ((_BYTE)v11 + 1) & 3;
          *(_QWORD *)((char *)&g_rgeh + v12) = v9;
          g_ieh = v11;
          *(_DWORD *)((char *)&g_rgeh + v12 + 528) = a2;
          *(_DWORD *)((char *)&g_rgeh + v12 + 532) = a3;
        }
LABEL_14:
        ++v10;
      }
      while ( v10 < a5 );
    }
  }
  return v9;
}

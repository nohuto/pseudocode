/*
 * XREFs of DrvUniformSpaceToPixelSpacePoint
 * Callers:
 *     <none>
 * Callees:
 *     PtInRect
 */

__int64 __fastcall DrvUniformSpaceToPixelSpacePoint(LONG *a1, LONG *a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned int v9; // r8d
  unsigned int v10; // ebp
  __int64 v11; // rsi
  int v12; // r8d
  __int64 v13; // r9
  int v14; // r10d
  int v15; // r11d
  float v16; // xmm3_4
  POINT pt; // [rsp+50h] [rbp+18h]

  v5 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 58104) + 16LL);
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v7) + 88) + 1248LL) && v6 && (*(_DWORD *)(v6 + 16) & 2) != 0 )
  {
    v9 = 0;
    v10 = *(_DWORD *)(v6 + 20);
    pt.x = *a1;
    pt.y = *a2;
    while ( v9 < v10 )
    {
      v11 = 56LL * v9 + v6;
      if ( PtInRect((const RECT *)(v11 + 76), pt) )
      {
        v5 = 1;
        v16 = (float)((float)((float)(*(_DWORD *)(v13 + v6 + 68) - *(_DWORD *)(v13 + v6 + 60))
                            / (float)(*(_DWORD *)(v11 + 88) - *(_DWORD *)(v11 + 80)))
                    * (float)(v14 - *(_DWORD *)(v11 + 80)))
            + 0.5;
        *a1 = *(_DWORD *)(v13 + v6 + 56)
            + (int)(float)((float)((float)((float)(*(_DWORD *)(v13 + v6 + 64) - *(_DWORD *)(v13 + v6 + 56))
                                         / (float)(*(_DWORD *)(v11 + 84) - *(_DWORD *)(v11 + 76)))
                                 * (float)(v15 - *(_DWORD *)(v11 + 76)))
                         + 0.5);
        *a2 = *(_DWORD *)(v13 + v6 + 60) + (int)v16;
        return v5;
      }
      v9 = v12 + 1;
    }
  }
  return v5;
}

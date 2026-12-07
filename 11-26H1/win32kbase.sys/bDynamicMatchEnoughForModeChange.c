/*
 * XREFs of ?bDynamicMatchEnoughForModeChange@@YAHPEAUHDEV__@@0@Z
 * Callers:
 *     bDynamicModeChange
 * Callees:
 *     ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 *     DrvDxgkLogCodePointPacket
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall bDynamicMatchEnoughForModeChange(_DWORD *a1, _DWORD *a2)
{
  int v4; // edx
  unsigned int v5; // r15d
  __int64 v6; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // ebx
  unsigned int v12; // eax
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  int v18; // ebx
  unsigned int v19; // eax
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rsi
  unsigned int v23; // edi
  unsigned int v24; // ebx
  unsigned int v25; // eax
  int v26; // edi
  int v27; // edi
  int v28; // ebx
  int v29; // eax
  _DWORD *v30; // [rsp+60h] [rbp+8h] BYREF
  _DWORD *v31; // [rsp+68h] [rbp+10h] BYREF

  v30 = a2;
  v4 = 1;
  v31 = a1;
  if ( a1[523] == 1 || a2[523] == 1 )
  {
    v4 = 0;
  }
  v5 = 0;
  v6 = (unsigned int)(a2[452] ^ a1[452]);
  if ( (v6 & 0x840000) == 0 )
  {
    v5 = v4;
  }
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v6) + 88) + 1204LL) )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    v9 = CurrentThreadDpiAwarenessContext;
    if ( (a2[10] & 1) == 0 || (v10 = CurrentThreadDpiAwarenessContext & 0xF, v10 == 1) || v10 == 2 )
    {
      v11 = a2[540];
    }
    else
    {
      v11 = (v9 >> 8) & 0x1FF;
    }
    v12 = W32GetCurrentThreadDpiAwarenessContext();
    if ( (a1[10] & 1) == 0 || (v13 = v12 & 0xF, v13 == 1) || v13 == 2 )
    {
      v14 = a1[540];
    }
    else
    {
      v14 = (v12 >> 8) & 0x1FF;
    }
    if ( v11 != v14
      || ((v15 = W32GetCurrentThreadDpiAwarenessContext(), v16 = v15, (a2[10] & 1) == 0)
       || (v17 = v15 & 0xF, v17 == 1)
       || v17 == 2
        ? (v18 = a2[541])
        : (v18 = (v16 >> 8) & 0x1FF),
          (v19 = W32GetCurrentThreadDpiAwarenessContext(), (a1[10] & 1) == 0) || (v20 = v19 & 0xF, v20 == 1) || v20 == 2
        ? (v21 = a1[541])
        : (v21 = (v19 >> 8) & 0x1FF),
          v18 != v21) )
    {
      v22 = (unsigned int)PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v30);
      v23 = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v30);
      v24 = PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v31);
      v25 = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v31);
      WdLogSingleEntry4(2LL, v25, v24, v23, v22);
      WdLogGlobalForLineNumber = 857;
      v26 = (unsigned __int16)PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v30);
      v27 = ((unsigned int)PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v30) << 16) + v26;
      v28 = (unsigned __int16)PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v31);
      v29 = PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v31);
      DrvDxgkLogCodePointPacket(95LL, v28 + (v29 << 16), v27, 0);
    }
  }
  if ( *((_QWORD *)a2 + 361)
    || *((_QWORD *)a2 + 379)
    || *((_QWORD *)a2 + 380)
    || *((_QWORD *)a2 + 386)
    || *((_QWORD *)a2 + 372) )
  {
    v5 = 0;
  }
  if ( *((_QWORD *)a1 + 361)
    || *((_QWORD *)a1 + 379)
    || *((_QWORD *)a1 + 380)
    || *((_QWORD *)a1 + 386)
    || *((_QWORD *)a1 + 372) )
  {
    return 0;
  }
  return v5;
}

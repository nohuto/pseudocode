/*
 * XREFs of ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 * Callers:
 *     GreHintSpriteShape
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?pSpHintSpriteShape@@YAHPEAVSPRITE@@PEAUHBITMAP__@@H@Z
 *     ?vSpAddAndCompactDirtyRect@@YAXPEAVSPRITE@@VERECTL@@@Z
 */

__int64 __fastcall GdiHintSpriteShape(HDEV a1, HWND a2, HSURF a3, int a4, int a5)
{
  unsigned int v6; // edi
  unsigned int v7; // r12d
  HDEV v9; // rax
  int v10; // r14d
  unsigned int v11; // ecx
  int *v12; // rsi
  int v13; // ebx
  __int64 SessionState; // rax
  __int64 v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // r12
  int v19; // r13d
  LONG *v20; // rcx
  unsigned int v21; // ecx
  struct _RECTL *v22; // rcx
  HDEV v23; // [rsp+20h] [rbp-30h]
  HDEV v24; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v25[16]; // [rsp+30h] [rbp-20h] BYREF
  struct _RECTL v26; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v27; // [rsp+90h] [rbp+40h]

  v24 = a1;
  v6 = 0;
  v27 = 0;
  v7 = 0;
  SPRITELOCK::SPRITELOCK((__int64)v25, (__int64)&v24);
  v9 = v24;
  v10 = 0;
  v23 = v24;
  v11 = *((_DWORD *)v24 + 35);
  if ( !v11 )
  {
    if ( a2 )
    {
      v12 = (int *)*((_QWORD *)v24 + 11);
      if ( v12 )
      {
        do
        {
          if ( *((HWND *)v12 + 9) == a2 && (*v12 & 0x400) == 0 )
          {
            break;
          }
          v12 = (int *)*((_QWORD *)v12 + 3);
        }
        while ( v12 );
        if ( v12 )
        {
          v13 = *v12;
          v7 = pSpHintSpriteShape((struct SPRITE *)v12, a3, a4);
          if ( (v13 & 0x200) == 0 && (*v12 & 0x200) != 0 )
          {
            v10 = 1;
          }
          if ( a5 && !ERECTL::bEmpty((ERECTL *)(v12 + 20)) )
          {
            v26 = *v22;
            vSpAddAndCompactDirtyRect((volatile __int64 *)v12, &v26);
          }
        }
      }
    }
    goto LABEL_9;
  }
  v16 = 0LL;
  if ( !a2 )
  {
LABEL_16:
    if ( v16 )
    {
      LODWORD(v17) = 0;
      while ( (unsigned int)v17 < *((_DWORD *)v9 + 35) )
      {
        v18 = *(_QWORD *)(v16 + 8LL * (unsigned int)v17 + 24);
        v19 = *(_DWORD *)v18 & 0x200;
        v27 = pSpHintSpriteShape((struct SPRITE *)v18, a3, a4);
        if ( !v27 )
        {
          while ( (_DWORD)v17 )
          {
            v17 = (unsigned int)(v17 - 1);
            pSpHintSpriteShape(*(struct SPRITE **)(v16 + 8 * v17 + 24), 0LL, a4);
          }
          goto LABEL_12;
        }
        if ( !v19 && (*(_DWORD *)v18 & 0x200) != 0 )
        {
          v10 = 1;
        }
        if ( a5 && !ERECTL::bEmpty((ERECTL *)(v18 + 80)) )
        {
          v26.left = *v20;
          v26.top = *(_DWORD *)(v18 + 84);
          v26.right = *(_DWORD *)(v18 + 88);
          v26.bottom = *(_DWORD *)(v18 + 92);
          vSpAddAndCompactDirtyRect((volatile __int64 *)v18, &v26);
        }
        v9 = v23;
        LODWORD(v17) = v17 + 1;
      }
      v7 = v27;
      if ( v27 )
      {
        v21 = *(_DWORD *)(v16 + 16) | 0x40;
        if ( !a3 )
        {
          v21 = *(_DWORD *)(v16 + 16) & 0xFFFFFFBF;
        }
        *(_DWORD *)(v16 + 16) = v21;
      }
    }
    goto LABEL_9;
  }
  v16 = *((_QWORD *)v24 + 19);
  if ( !v16 )
  {
LABEL_9:
    SessionState = W32GetSessionState();
    if ( v10 == 1 )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(SessionState + 96) + 4824LL), 1u);
    }
    goto LABEL_11;
  }
  do
  {
    if ( *(HWND *)v16 == a2 && (*(_DWORD *)(v16 + 16) & 0x400) == 0 )
    {
      break;
    }
    v16 = *(_QWORD *)(v16 + 8);
  }
  while ( v16 );
  if ( !v16 || *(_DWORD *)(v16 + 20) >= v11 )
  {
    v9 = v24;
    goto LABEL_16;
  }
  W32GetSessionState();
LABEL_11:
  v6 = v7;
LABEL_12:
  SPRITELOCK::~SPRITELOCK((__int64)v25);
  return v6;
}

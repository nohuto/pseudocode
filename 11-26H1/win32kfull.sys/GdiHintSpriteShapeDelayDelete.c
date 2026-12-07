/*
 * XREFs of ?GdiHintSpriteShapeDelayDelete@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@H@Z
 * Callers:
 *     GreHintSpriteShapeDelayDelete
 * Callees:
 *     ?pSpGetMetaSprite@@YAPEAU_METASPRITE@@PEBU_SPRITESTATE@@PEAUHWND__@@PEAX_N@Z
 *     ?pSpGetSpriteDelayDelete@@YAPEAVSPRITE@@PEAU_SPRITESTATE@@PEAUHWND__@@PEAX@Z
 *     ?pSpHintSpriteShape@@YAHPEAVSPRITE@@PEAUHBITMAP__@@H@Z
 */

__int64 __fastcall GdiHintSpriteShapeDelayDelete(HDEV a1, HWND a2, HBITMAP a3)
{
  unsigned int v4; // edi
  unsigned int v5; // r14d
  HDEV v7; // r12
  int v8; // r15d
  const struct _SPRITESTATE *v9; // rcx
  struct _METASPRITE *MetaSprite; // rsi
  __int64 v11; // rbx
  struct SPRITE *v12; // rcx
  int v13; // r13d
  unsigned int v14; // ecx
  __int64 SessionState; // rax
  struct SPRITE *v17; // rsi
  int v18; // ebx
  _BYTE v19[72]; // [rsp+20h] [rbp-48h] BYREF
  HDEV v20; // [rsp+70h] [rbp+8h] BYREF
  HBITMAP hsurf; // [rsp+80h] [rbp+18h]

  hsurf = a3;
  v20 = a1;
  v4 = 0;
  v5 = 0;
  SPRITELOCK::SPRITELOCK((__int64)v19, (__int64)&v20);
  v7 = v20;
  v8 = 0;
  v9 = (const struct _SPRITESTATE *)(v20 + 20);
  if ( *((_DWORD *)v20 + 35) )
  {
    MetaSprite = pSpGetMetaSprite(v9, a2, 0LL, 1);
    if ( MetaSprite )
    {
      LODWORD(v11) = 0;
      while ( (unsigned int)v11 < *((_DWORD *)v7 + 35) )
      {
        v12 = (struct SPRITE *)*((_QWORD *)MetaSprite + (unsigned int)v11 + 3);
        v13 = *(_DWORD *)v12 & 0x200;
        v5 = pSpHintSpriteShape(v12, (HSURF)hsurf, 0);
        if ( !v5 )
        {
          while ( (_DWORD)v11 )
          {
            v11 = (unsigned int)(v11 - 1);
            pSpHintSpriteShape(*((struct SPRITE **)MetaSprite + v11 + 3), 0LL, 0);
          }
          goto LABEL_20;
        }
        if ( !v13 && (**((_DWORD **)MetaSprite + (unsigned int)v11 + 3) & 0x200) != 0 )
        {
          v8 = 1;
        }
        LODWORD(v11) = v11 + 1;
      }
      if ( v5 )
      {
        v14 = *((_DWORD *)MetaSprite + 4) | 0x40;
        if ( !hsurf )
        {
          v14 = *((_DWORD *)MetaSprite + 4) & 0xFFFFFFBF;
        }
        *((_DWORD *)MetaSprite + 4) = v14;
      }
    }
  }
  else
  {
    v17 = pSpGetSpriteDelayDelete(v9, a2, 0LL);
    v18 = *(_DWORD *)v17;
    v5 = pSpHintSpriteShape(v17, (HSURF)a3, 0);
    if ( (v18 & 0x200) == 0 && (*(_DWORD *)v17 & 0x200) != 0 )
    {
      SessionState = W32GetSessionState();
      goto LABEL_18;
    }
  }
  SessionState = W32GetSessionState();
  if ( v8 == 1 )
  {
LABEL_18:
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(SessionState + 96) + 4824LL));
  }
  v4 = v5;
LABEL_20:
  SPRITELOCK::~SPRITELOCK((__int64)v19);
  return v4;
}

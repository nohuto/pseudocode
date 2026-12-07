/*
 * XREFs of ?pSpHintSpriteShape@@YAHPEAVSPRITE@@PEAUHBITMAP__@@H@Z
 * Callers:
 *     ?GdiHintSpriteShape@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@HH@Z
 *     ?GdiHintSpriteShapeDelayDelete@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHBITMAP__@@H@Z
 *     ?pSpConvertSpriteFromMeta@@YAPEAVSPRITE@@PEAUHDEV__@@0PEAU_METASPRITE@@@Z
 *     ?pSpConvertSpriteToMeta@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAVSPRITE@@@Z
 *     ?pSpMoveSpriteFromMeta@@YAPEAVSPRITE@@PEAUHDEV__@@0PEAU_METASPRITE@@K@Z
 *     ?pSpTransferMetaSprite@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAU1@@Z
 *     ?pSpTransferSprite@@YAPEAVSPRITE@@PEAUHDEV__@@PEAV1@@Z
 * Callees:
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?vSpDeleteShape@@YAXPEAVSPRITE@@@Z
 *     ?vSpRemoveShapeHint@@YAXPEAVSPRITE@@H@Z
 *     memset_0
 */

__int64 __fastcall pSpHintSpriteShape(struct SPRITE *a1, HSURF hsurf, int a3)
{
  unsigned int v3; // edi
  __int64 v7; // rsi
  __int64 v8; // rax
  SURFOBJ *v9; // rax
  Gre::Base *hsurf_high; // rcx
  SURFOBJ *v11; // rdx
  int v13; // eax
  __int64 hdev; // rsi
  struct Gre::Base::SESSION_GLOBALS *v15; // rax
  __int64 *v16; // rax
  int v17; // eax
  struct _SPRITESTATE *v18[24]; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+100h] [rbp+8h] BYREF

  v3 = 0;
  if ( !a1 )
  {
    return v3;
  }
  v7 = *((_QWORD *)a1 + 16);
  if ( !v7 || !(unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v7 - 24)) )
  {
LABEL_3:
    v8 = *((_QWORD *)a1 + 16);
    if ( hsurf )
    {
      if ( v8 && (*(_DWORD *)a1 & 0x40) == 0 )
      {
        vSpDeleteShape(a1);
      }
      if ( !*((_QWORD *)a1 + 16) && (*(_DWORD *)a1 & 0x40) == 0 )
      {
        v9 = EngLockSurface(hsurf);
        v11 = v9;
        if ( v9 )
        {
          if ( v9->iType == 3 )
          {
            hsurf_high = (Gre::Base *)HIDWORD(v9[1].hsurf);
            if ( ((unsigned __int8)hsurf_high & 1) != 0 )
            {
              EngUnlockSurface(v9);
              v11 = 0LL;
            }
          }
          if ( v11 )
          {
            v13 = *(_DWORD *)a1 | 0x40;
            *((_QWORD *)a1 + 16) = v11;
            *(_DWORD *)a1 = v13;
            if ( a3 )
            {
              *(_DWORD *)a1 = v13 | 0x80;
            }
            *((_QWORD *)a1 + 30) = hsurf;
            *((_QWORD *)a1 + 12) = 0LL;
            *((_DWORD *)a1 + 26) = v11->sizlBitmap.cx;
            *((_DWORD *)a1 + 27) = v11->sizlBitmap.cy;
            *((_QWORD *)a1 + 17) = 0LL;
            hdev = (__int64)v11[1].hdev;
            if ( hdev )
            {
              v15 = Gre::Base::Globals(hsurf_high);
              INC_SHARE_REF_CNT((__int64)v15, hdev);
            }
            v16 = (__int64 *)*((_QWORD *)a1 + 2);
            *((_QWORD *)a1 + 18) = hdev;
            v19 = *v16;
            SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v18, (struct PDEVOBJ *)&v19);
            bSpUpdatePosition(a1, (struct _POINTL *)a1 + 14, 0, 0);
            SPRITEDDIACCESS::~SPRITEDDIACCESS(v18);
          }
        }
      }
    }
    else if ( v8 )
    {
      vSpRemoveShapeHint((SURFOBJ **)a1, a3);
    }
    return 1;
  }
  W32PIDLOCK::vLockSingleThread(v7 + 248);
  if ( !*(_DWORD *)(v7 + 300) )
  {
    if ( _bittest((const signed __int32 *)a1, 9u) )
    {
      vSpRemoveShapeHint((SURFOBJ **)a1, 0);
      *(_DWORD *)a1 &= ~0x200u;
    }
    W32PIDLOCK::vUnlockSingleThread(v7 + 248);
    goto LABEL_3;
  }
  *(_QWORD *)(v7 + 304) = UserGetHDEV();
  *(_QWORD *)(v7 + 312) = *((_QWORD *)a1 + 9);
  *(_QWORD *)(v7 + 320) = hsurf;
  memset_0((void *)(v7 + 328), 0, 0x88uLL);
  v17 = *(_DWORD *)(v7 + 88);
  *(_QWORD *)(v7 + 464) = 0LL;
  if ( (v17 & 0x2000000) == 0 )
  {
    *(_DWORD *)(v7 + 88) = v17 | 0x2000000;
  }
  if ( (*(_DWORD *)a1 & 0x200) == 0 )
  {
    *(_DWORD *)a1 |= 0x200u;
  }
  W32PIDLOCK::vUnlockSingleThread(v7 + 248);
  return 1LL;
}

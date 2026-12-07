/*
 * XREFs of ?vSpDeleteSprite@@YAXPEAVSPRITE@@@Z
 * Callers:
 *     ?GdiCreateSprite@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@@Z
 *     ?GdiDeleteSprite@@YAJPEAUHDEV__@@PEAUHWND__@@PEAX@Z
 *     ?GdiDeleteSpriteDelayDelete@@YAHPEAUHDEV__@@PEAUHWND__@@PEAX@Z
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?pSpConvertSpriteFromMeta@@YAPEAVSPRITE@@PEAUHDEV__@@0PEAU_METASPRITE@@@Z
 *     ?pSpConvertSpriteToMeta@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAVSPRITE@@@Z
 *     ?pSpMoveSpriteFromMeta@@YAPEAVSPRITE@@PEAUHDEV__@@0PEAU_METASPRITE@@K@Z
 *     ?pSpTransferMetaSprite@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAU1@@Z
 *     ?pSpTransferSprite@@YAPEAVSPRITE@@PEAUHDEV__@@PEAV1@@Z
 *     ?vSpDisableSprites@@YAXPEAUHDEV__@@@Z
 *     vSpDynamicModeChange
 * Callees:
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?vSpDeleteExMirror@@YAXPEAUHDEV__@@@Z
 *     ?vSpDeleteShape@@YAXPEAVSPRITE@@@Z
 *     ?vSpDeleteSurface@@YAXPEAU_SURFOBJ@@@Z
 *     ?vSpFreeClipResources@@YAXPEAVSPRITE@@@Z
 */

void __fastcall vSpDeleteSprite(struct SPRITE *a1)
{
  __int64 *v1; // rdi
  struct Gre::Base::SESSION_GLOBALS *v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  struct _SURFOBJ **v9; // rsi
  __int64 v10; // rbp
  __int64 v11; // rcx
  struct _SPRITESTATE *v12[27]; // [rsp+20h] [rbp-D8h] BYREF
  _QWORD *v13; // [rsp+100h] [rbp+8h] BYREF
  __int64 v14; // [rsp+108h] [rbp+10h] BYREF

  if ( a1 )
  {
    v1 = (__int64 *)*((_QWORD *)a1 + 2);
    v13 = (_QWORD *)*v1;
    v3 = Gre::Base::Globals(a1);
    if ( !*((_DWORD *)v3 + 778) )
    {
      SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v12, (struct PDEVOBJ *)&v13);
      bSpUpdatePosition(a1, 0LL, 0, 0);
      SPRITEDDIACCESS::~SPRITEDDIACCESS(v12);
    }
    if ( (struct SPRITE *)v1[1] == a1 )
    {
      v1[1] = *((_QWORD *)a1 + 3);
      v4 = *((_QWORD *)a1 + 3);
      if ( v4 )
      {
        *(_QWORD *)(v4 + 32) = 0LL;
      }
      if ( !v1[1] )
      {
        v1[2] = 0LL;
      }
    }
    else
    {
      v11 = *((_QWORD *)a1 + 4);
      if ( (struct SPRITE *)v1[2] == a1 )
      {
        v1[2] = v11;
      }
      else
      {
        *(_QWORD *)(*((_QWORD *)a1 + 3) + 32LL) = v11;
      }
      *(_QWORD *)(*((_QWORD *)a1 + 4) + 24LL) = *((_QWORD *)a1 + 3);
    }
    v5 = *((_QWORD *)a1 + 5);
    v6 = *((_QWORD *)a1 + 6);
    if ( v5 )
    {
      *(_QWORD *)(v5 + 48) = v6;
    }
    if ( v6 )
    {
      *(_QWORD *)(v6 + 40) = v5;
    }
    else
    {
      v1[3] = v5;
    }
    if ( (*(_DWORD *)a1 & 0x100) != 0 )
    {
      vSpDeleteExMirror((_QWORD *)*v1);
    }
    vSpFreeClipResources(a1);
    v14 = *((_QWORD *)a1 + 24);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v14);
    vSpDeleteShape(a1);
    vSpDeleteSurface(*((struct _SURFOBJ **)a1 + 20));
    v7 = *((_QWORD *)a1 + 15);
    if ( v7 )
    {
      bDeleteSurface((__int64)v3, *(_QWORD *)(v7 + 8));
      *((_QWORD *)a1 + 15) = 0LL;
    }
    v8 = *((_QWORD *)a1 + 31);
    if ( v8 )
    {
      GreDeleteKMutex(v8);
    }
    v9 = (struct _SURFOBJ **)(v1 + 20);
    v10 = 64LL;
    do
    {
      vSpDeleteSurface(*v9);
      *v9++ = 0LL;
      --v10;
    }
    while ( v10 );
    RtlClearAllBits((PRTL_BITMAP)v1 + 42);
    Win32FreePool(a1);
  }
}

/*
 * XREFs of ?bSpTransferShape@@YAHPEAVSPRITE@@0@Z
 * Callers:
 *     ?pSpConvertSpriteFromMeta@@YAPEAVSPRITE@@PEAUHDEV__@@0PEAU_METASPRITE@@@Z
 *     ?pSpConvertSpriteToMeta@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAVSPRITE@@@Z
 *     ?pSpTransferMetaSprite@@YAPEAU_METASPRITE@@PEAUHDEV__@@0PEAU1@@Z
 *     ?pSpTransferSprite@@YAPEAVSPRITE@@PEAUHDEV__@@PEAV1@@Z
 * Callees:
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bSpCreateShape@@YAHPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAVPALETTE@@KK4@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 */

__int64 __fastcall bSpTransferShape(struct SPRITE *a1, struct SPRITE *a2)
{
  __int64 v2; // r14
  unsigned int v3; // esi
  struct _SURFOBJ *v6; // r8
  _OWORD *v7; // rbp
  struct Gre::Base::SESSION_GLOBALS *v8; // rax
  __int64 v9; // r9
  __int64 result; // rax
  struct _RECTL *v11; // [rsp+20h] [rbp-58h]
  Gre::Base *v12; // [rsp+28h] [rbp-50h]
  struct _XLATEOBJ *v13; // [rsp+80h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 2);
  v3 = 1;
  *(_BYTE *)(v2 + 128) = 1;
  *(_DWORD *)a1 |= *(_DWORD *)a2 & 0x10;
  v6 = (struct _SURFOBJ *)*((_QWORD *)a2 + 16);
  if ( v6 )
  {
    if ( *((_DWORD *)a2 + 56) == 2 && *((_BYTE *)a2 + 231) == 1 && !*((_BYTE *)a2 + 228) )
    {
      v7 = (_OWORD *)((char *)a2 + 96);
      bSpCreateShape(
        a1,
        (struct _POINTL *)a2 + 17,
        v6,
        0LL,
        (struct _RECTL *)a2 + 6,
        *((struct PALETTE **)a2 + 18),
        v6->iBitmapFormat,
        1u,
        0LL);
    }
    else
    {
      v8 = Gre::Base::Globals(a1);
      v9 = *((_QWORD *)a2 + 18);
      v12 = (Gre::Base *)*((_QWORD *)v8 + 484);
      v11 = *(struct _RECTL **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 32LL) + 104LL);
      v13 = 0LL;
      v7 = (_OWORD *)((char *)a2 + 96);
      if ( (unsigned int)EXLATEOBJ::bInitXlateObj(
                           (Gre::Base *)&v13,
                           0LL,
                           0,
                           v9,
                           (__int64)v11,
                           (__int64)v12,
                           v12,
                           0,
                           0,
                           0,
                           0) )
      {
        bSpCreateShape(
          a1,
          (struct _POINTL *)a2 + 17,
          *((struct _SURFOBJ **)a2 + 16),
          v13,
          (struct _RECTL *)a2 + 6,
          *(struct PALETTE **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 32LL) + 104LL),
          0,
          1u,
          0LL);
      }
      EXLATEOBJ::vAltUnlock((Gre::Base **)&v13);
    }
    if ( *((_QWORD *)a1 + 16) )
    {
      *((_DWORD *)a1 + 1) = *((_DWORD *)a2 + 1);
      *((_OWORD *)a1 + 6) = *v7;
      *((_DWORD *)a1 + 51) = *((_DWORD *)a2 + 51);
      *((_DWORD *)a1 + 50) = *((_DWORD *)a2 + 50);
    }
    else
    {
      v3 = 0;
    }
  }
  result = v3;
  *((_QWORD *)a1 + 28) = *((_QWORD *)a2 + 28);
  *((_DWORD *)a1 + 58) = *((_DWORD *)a2 + 58);
  *(_BYTE *)(v2 + 128) = 0;
  return result;
}

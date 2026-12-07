/*
 * XREFs of ?hspGetNeighborSprite@@YAPEAUHSPRITE__@@PEAU1@_N1@Z
 * Callers:
 *     ?DwmMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@K@Z
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     ?vSpDwmDestroyCursorSprites@@YAXPEAUHDEV__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall hspGetNeighborSprite(Gre::Base *a1, unsigned __int8 a2, char a3)
{
  __int64 v4; // r15
  __int64 v6; // rdi
  struct Gre::Base::SESSION_GLOBALS *v7; // rbp
  __int64 v8; // rbx
  Gre::Base *v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  struct Gre::Base::SESSION_GLOBALS *v14; // rax
  __int64 v16; // r8
  __int64 v17; // rax

  v4 = a2;
  v6 = 0LL;
  v7 = Gre::Base::Globals(a1);
  v8 = 0LL;
  v10 = Gre::Base::Globals(v9);
  if ( a1 )
  {
    LOBYTE(v11) = 15;
    v8 = HmgShareLock((__int64)v10, (__int64)a1, v11, 0LL);
  }
  if ( v8 )
  {
    v12 = *(_QWORD *)(v8 + 8 * (v4 ^ 1) + 24);
    v13 = (_QWORD *)v12;
    if ( !a3 || (v16 = *((_QWORD *)v7 + 28) + 80LL, v12 == v16) )
    {
LABEL_5:
      if ( v13 == (_QWORD *)(*((_QWORD *)v7 + 28) + 80LL) )
      {
LABEL_7:
        v14 = Gre::Base::Globals((Gre::Base *)v12);
        DEC_SHARE_REF_CNT((__int64)v14, v8);
        return v6;
      }
    }
    else
    {
      while ( 1 )
      {
        v17 = (__int64)(v13 + 3);
        v12 = 48LL;
        if ( !v13 )
        {
          v17 = 48LL;
        }
        if ( *(_QWORD *)(v8 + 48) == *(_QWORD *)v17 )
        {
          break;
        }
        if ( (_BYTE)v4 )
        {
          v13 = (_QWORD *)*v13;
        }
        else
        {
          v13 = (_QWORD *)v13[1];
        }
        if ( v13 == (_QWORD *)v16 )
        {
          goto LABEL_5;
        }
      }
    }
    v12 = (__int64)(v13 - 3);
    v6 = *(_QWORD *)((unsigned __int64)(v13 - 3) & -(__int64)(v13 != 0LL));
    goto LABEL_7;
  }
  return v6;
}

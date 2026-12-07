/*
 * XREFs of ?vSpDeleteExMirror@@YAXPEAUHDEV__@@@Z
 * Callers:
 *     ?vSpDeleteSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpDisableSprites@@YAXPEAUHDEV__@@@Z
 *     GreEnableMirrorRendering
 * Callees:
 *     <none>
 */

void __fastcall vSpDeleteExMirror(_QWORD *a1)
{
  SURFOBJ *v2; // rcx

  if ( a1 )
  {
    v2 = (SURFOBJ *)a1[177];
    if ( v2 )
    {
      EngUnlockSurface(v2);
      if ( !(unsigned int)HmgQueryAltLock(*(_QWORD *)(a1[177] + 8LL)) )
      {
        *(_DWORD *)(a1[177] + 92LL) = 0;
        EngDeleteSurface(*(HSURF *)(a1[177] + 8LL));
        a1[177] = 0LL;
      }
    }
  }
}

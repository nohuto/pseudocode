/*
 * XREFs of ?ReEngage@CMBMsgFilter@@QEAAXPEBX@Z @ 0x1801D7894
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x1800D35E0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x180557314 (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMBMsgFilter::ReEngage(CMBMsgFilter *this, const void *a2)
{
  if ( a2 == *((const void **)this + 69) )
    *((_DWORD *)this + 130) |= 0x10u;
}

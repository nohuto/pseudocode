/*
 * XREFs of ?SetVerb@CCommandButton@@UEAAJPEBG@Z @ 0x18010EEA0
 * Callers:
 *     ?s_SetButtonProperties@CCommandBar@@CAJPEAVElement@DirectUI@@PEBG1W4TILE_VERB_ATTRIBUTE_FLAG@TileVerbs@@W4COMMANDBAR_MODE@@K@Z @ 0x18010D7F8 (-s_SetButtonProperties@CCommandBar@@CAJPEAVElement@DirectUI@@PEBG1W4TILE_VERB_ATTRIBUTE_FLAG@Til.c)
 * Callees:
 *     ?_LoadGlyphs@CCommandButton@@MEAAJXZ @ 0x18010EDB0 (-_LoadGlyphs@CCommandButton@@MEAAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall CCommandButton::SetVerb(CCommandButton *this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
             (char *)this + 8,
             a2,
             -1LL);
  if ( (int)result >= 0 )
    return CCommandButton::_LoadGlyphs((CCommandButton *)((char *)this - 360));
  return result;
}

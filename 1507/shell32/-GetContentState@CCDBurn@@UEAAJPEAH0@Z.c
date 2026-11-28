/*
 * XREFs of ?GetContentState@CCDBurn@@UEAAJPEAH0@Z @ 0x1801F2B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ @ 0x1801F6F88 (-_DiscHasFiles@CCDBurn@@AEAAHXZ.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x1801FE6B8 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 */

__int64 __fastcall CCDBurn::GetContentState(CCDBurn *this, int *a2, int *a3)
{
  if ( a2 )
    *a2 = CCDBurn::_StagingAreaHasFiles((const unsigned __int16 *)this + 34);
  if ( a3 )
    *a3 = CCDBurn::_DiscHasFiles((CCDBurn *)((char *)this - 64));
  return 0LL;
}

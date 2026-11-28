/*
 * XREFs of ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z @ 0x1801081E8
 * Callers:
 *     ??$use_facet@V?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$time_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z @ 0x1803246BC (--$use_facet@V-$time_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@@std@@YAAEBV.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ_0 @ 0x180107D1C (-_Xbad_alloc@std@@YAXXZ_0.c)
 */

void __fastcall std::_Facet_Register(struct std::_Facet_base *a1)
{
  _QWORD *v2; // rdx

  v2 = malloc(0x10uLL);
  if ( !v2 )
  {
    std::_Xbad_alloc();
    JUMPOUT(0x180108224LL);
  }
  *v2 = Block;
  v2[1] = a1;
  Block = v2;
}

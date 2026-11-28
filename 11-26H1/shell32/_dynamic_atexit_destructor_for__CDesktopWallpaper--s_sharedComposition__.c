/*
 * XREFs of _dynamic_atexit_destructor_for__CDesktopWallpaper::s_sharedComposition__ @ 0x1805DA530
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void dynamic_atexit_destructor_for__CDesktopWallpaper::s_sharedComposition__()
{
  if ( qword_1807247E8 )
    std::_Ref_count_base::_Decref(qword_1807247E8);
}

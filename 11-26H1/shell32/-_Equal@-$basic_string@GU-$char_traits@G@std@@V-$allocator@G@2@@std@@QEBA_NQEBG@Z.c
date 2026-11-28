/*
 * XREFs of ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x1803489EC
 * Callers:
 *     ?evaluate@_tip_ApplyFilterTip@@QEAAXXZ @ 0x1802A1734 (-evaluate@_tip_ApplyFilterTip@@QEAAXXZ.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x180493700 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::wstring::_Equal(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  v3 = a1[2];
  if ( a1[3] > 7uLL )
    a1 = (_QWORD *)*a1;
  return std::_Traits_equal<std::char_traits<unsigned short>>((__int64)a1, v3, a2, v2);
}

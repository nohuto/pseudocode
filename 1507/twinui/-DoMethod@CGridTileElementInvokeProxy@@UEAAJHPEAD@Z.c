/*
 * XREFs of ?DoMethod@CGridTileElementInvokeProxy@@UEAAJHPEAD@Z @ 0x1803573B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CGridTileElementInvokeProxy::DoMethod(CGridTileElementInvokeProxy *this, int a2, char *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax

  if ( a2 != 26 )
    return 2147942487LL;
  v5 = element_interface_cast<IBaseTileElement>(*((_QWORD *)this + 1));
  v6 = element_interface_cast<IGridElement>(*((_QWORD *)this + 1));
  if ( v6 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6) )
    return 2147500037LL;
  else
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5);
}

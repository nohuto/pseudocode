/*
 * XREFs of ?DoMethod@CGridTileElementDragProxy@@UEAAJHPEAD@Z @ 0x180357320
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetDropEffect@CGridTileElementDragProxy@@AEAAJPEAPEAG@Z @ 0x180357958 (-_GetDropEffect@CGridTileElementDragProxy@@AEAAJPEAPEAG@Z.c)
 *     ?_GetDropEffects@CGridTileElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180357A10 (-_GetDropEffects@CGridTileElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 */

__int64 __fastcall CGridTileElementDragProxy::DoMethod(CGridTileElementDragProxy *this, int a2, char *a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  unsigned int v6; // ecx
  _DWORD *v8; // rsi
  __int64 v9; // rdi
  unsigned __int8 v10; // al

  v3 = a2 - 13;
  if ( !v3 )
  {
    v8 = *(_DWORD **)a3;
    v9 = element_interface_cast<IGridElement>(*((_QWORD *)this + 1));
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 72LL))(v9);
    v6 = 0;
    *v8 = v10;
    return v6;
  }
  v4 = v3 - 1;
  if ( !v4 )
    return (unsigned int)CGridTileElementDragProxy::_GetDropEffect(this, *(unsigned __int16 ***)a3);
  v5 = v4 - 1;
  if ( !v5 )
    return (unsigned int)CGridTileElementDragProxy::_GetDropEffects(this, *(struct tagSAFEARRAY ***)a3);
  if ( v5 == 1 )
  {
    v6 = 0;
    **(_QWORD **)a3 = 0LL;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v6;
}

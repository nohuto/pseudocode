/*
 * XREFs of ?DoMethod@CGridGroupElementDragProxy@@UEAAJHPEAD@Z @ 0x180304900
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetDropEffect@CGridGroupElementDragProxy@@AEAAJPEAPEAG@Z @ 0x180304D98 (-_GetDropEffect@CGridGroupElementDragProxy@@AEAAJPEAPEAG@Z.c)
 *     ?_GetDropEffects@CGridGroupElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180304E3C (-_GetDropEffects@CGridGroupElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 */

__int64 __fastcall CGridGroupElementDragProxy::DoMethod(CGridGroupElementDragProxy *this, int a2, char *a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  unsigned int v6; // ecx
  _DWORD *v8; // rbx
  __int64 v9; // rax

  v3 = a2 - 13;
  if ( !v3 )
  {
    v8 = *(_DWORD **)a3;
    v9 = element_cast<CGridGroup>(*((_QWORD *)this + 1));
    v6 = 0;
    *v8 = *(unsigned __int8 *)(*(_QWORD *)(v9 + 288) + 49LL);
    return v6;
  }
  v4 = v3 - 1;
  if ( !v4 )
    return (unsigned int)CGridGroupElementDragProxy::_GetDropEffect(this, *(unsigned __int16 ***)a3);
  v5 = v4 - 1;
  if ( !v5 )
    return (unsigned int)CGridGroupElementDragProxy::_GetDropEffects(this, *(struct tagSAFEARRAY ***)a3);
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

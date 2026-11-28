/*
 * XREFs of ??$make_shared@VCompositionDevice@@AEAU_LUID@@@std@@YA?AV?$shared_ptr@VCompositionDevice@@@0@AEAU_LUID@@@Z @ 0x1800F177C
 * Callers:
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x1800F1800 (-_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CompositionDevice@@QEAA@U_LUID@@@Z @ 0x1800F1470 (--0CompositionDevice@@QEAA@U_LUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<CompositionDevice,_LUID &>(_QWORD *a1, struct _LUID *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx

  v4 = operator new(0x60uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj2<CompositionDevice>::`vftable';
    CompositionDevice::CompositionDevice((CompositionDevice *)(v4 + 4), *a2);
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5 + 4;
  a1[1] = v5;
  return a1;
}

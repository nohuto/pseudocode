/*
 * XREFs of ??$make_shared@VInputGlobalToolHandler@@$$V@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ
 * Callees:
 *     ??0InputGlobalToolHandler@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<InputGlobalToolHandler,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(232LL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<InputGlobalToolHandler>::`vftable';
  InputGlobalToolHandler::InputGlobalToolHandler((InputGlobalToolHandler *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}

/*
 * XREFs of _anonymous_namespace_::_dynamic_initializer_for___currentSequence__
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     atexit
 *     std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void___::_Buyheadnode_std::allocator_std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void_______
 */

int anonymous_namespace_::_dynamic_initializer_for___currentSequence__()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rax

  v0 = std::_Allocate<16,std::_Default_allocate_traits>(0x28uLL);
  *v0 = v0;
  v0[1] = v0;
  v0[2] = v0;
  *((_WORD *)v0 + 12) = 257;
  qword_1803F9798 = (__int64)v0;
  qword_1803F97A8 = 0LL;
  qword_1803F97B0 = 0LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits>(0x28uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_1803F97A8 = (__int64)v1;
  xmmword_1803F97C0 = 0LL;
  *(_QWORD *)&xmmword_1803F97C0 = std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void___::_Buyheadnode_std::allocator_std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void_______();
  xmmword_1803F97D0 = 0LL;
  return atexit((void (__cdecl *)())anonymous_namespace_::_dynamic_atexit_destructor_for___currentSequence__);
}

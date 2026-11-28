/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18004D448
 * Callers:
 *     __lambda_9821f77c8078defda8eb326c50a5516d_::operator()_::_1_::dtor$2 @ 0x1805CC7E8 (__lambda_9821f77c8078defda8eb326c50a5516d_--operator()_--_1_--dtor$2.c)
 *     _StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_9821f77c8078defda8eb326c50a5516d____::_1_::dtor$19 @ 0x1805CC8AE (_StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_9821f77c8078defd_ea_1805CC8AE.c)
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18004ECA0 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 */

void *__fastcall wil::details::out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>::~out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>(
        __int64 a1)
{
  NewMenuEntry **v1; // rdx
  void *result; // rax
  NewMenuEntry *v3; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = *(NewMenuEntry ***)a1;
    result = *(void **)(a1 + 8);
    v3 = **(NewMenuEntry ***)a1;
    **(_QWORD **)a1 = result;
    if ( v3 )
      return NewMenuEntry::`scalar deleting destructor'(v3, (unsigned int)v1);
  }
  return result;
}

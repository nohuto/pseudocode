/*
 * XREFs of ??1?$list@IV?$allocator@I@std@@@std@@QEAA@XZ @ 0x180500E34
 * Callers:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x18050139C (-UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$1 @ 0x180501603 (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<unsigned int>::~list<unsigned int>(void **a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = *a1;
  v3 = *(_QWORD **)*a1;
  *v1 = v1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v3 != *a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *a1 );
  }
  operator delete(*a1);
}

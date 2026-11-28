/*
 * XREFs of ??1?$list@U?$pair@$$CBUHostIdentifier@@I@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@2@@std@@QEAA@XZ @ 0x180109250
 * Callers:
 *     _HostComponentManager::HostComponentManager_::_1_::dtor$4 @ 0x1801647E4 (_HostComponentManager--HostComponentManager_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<std::pair<HostIdentifier const,unsigned int>>::~list<std::pair<HostIdentifier const,unsigned int>>(
        void **a1)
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

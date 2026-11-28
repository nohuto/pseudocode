/*
 * XREFs of ??1?$unordered_multimap@UHostIdentifier@@IU?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@@std@@QEAA@XZ @ 0x1801BF628
 * Callers:
 *     _HostComponentManager::HostComponentManager_::_1_::dtor$1 @ 0x180164800 (_HostComponentManager--HostComponentManager_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unordered_multimap<HostIdentifier,unsigned int>::~unordered_multimap<HostIdentifier,unsigned int>(
        void **a1)
{
  void *v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v2 = a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  v3 = *(_QWORD **)*a1;
  *(_QWORD *)*a1 = *a1;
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

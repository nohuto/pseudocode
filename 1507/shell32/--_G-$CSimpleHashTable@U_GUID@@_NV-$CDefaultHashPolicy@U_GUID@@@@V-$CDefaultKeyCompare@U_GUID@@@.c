/*
 * XREFs of ??_G?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAPEAXI@Z @ 0x1805C3EA0
 * Callers:
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805C3B84 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void *__fastcall CSimpleHashTable<_GUID,bool,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::`scalar deleting destructor'(
        void *lpMem)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *((_QWORD *)lpMem + 2) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)lpMem + 1); i = (unsigned int)(i + 1) )
    {
      v3 = *((_QWORD *)lpMem + 2);
      if ( *(_DWORD *)(v3 + 24 * i) == 1 )
      {
        *(_DWORD *)(v3 + 24 * i) = 2;
        ++*((_DWORD *)lpMem + 2);
        --*(_DWORD *)lpMem;
      }
    }
    LocalFree(*((HLOCAL *)lpMem + 2));
    *((_QWORD *)lpMem + 2) = 0LL;
  }
  *(_DWORD *)lpMem = 0;
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}

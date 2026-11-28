/*
 * XREFs of ??_G?$CSimpleHashTable@K_NV?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAPEAXI@Z @ 0x1802FD528
 * Callers:
 *     ??1CElementAnimationGroup@@EEAA@XZ @ 0x1802FCF58 (--1CElementAnimationGroup@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *__fastcall CSimpleHashTable<unsigned long,bool,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::`scalar deleting destructor'(
        void *a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *((_QWORD *)a1 + 2) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 1); i = (unsigned int)(i + 1) )
    {
      v3 = *((_QWORD *)a1 + 2);
      if ( *(_DWORD *)(v3 + 12 * i) == 1 )
      {
        *(_DWORD *)(v3 + 12 * i) = 2;
        ++*((_DWORD *)a1 + 2);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*((HLOCAL *)a1 + 2));
    *((_QWORD *)a1 + 2) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  operator delete(a1);
  return a1;
}

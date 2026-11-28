/*
 * XREFs of ??_G?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAPEAXI@Z @ 0x1802FD5F0
 * Callers:
 *     ??1CElementAnimationGroup@@EEAA@XZ @ 0x1802FCF58 (--1CElementAnimationGroup@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *__fastcall CSimpleHashTable<CElementAnimationGroup::SCALING_ACTIVE_HINT,bool,CDefaultHashPolicy<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultKeyCompare<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultResizePolicy,CDefaultRehashPolicy>::`scalar deleting destructor'(
        void *a1)
{
  unsigned int i; // eax
  _DWORD *v3; // rcx

  if ( *((_QWORD *)a1 + 2) )
  {
    for ( i = 0; i < *((_DWORD *)a1 + 1); ++i )
    {
      v3 = (_DWORD *)(*((_QWORD *)a1 + 2) + 32LL * i);
      if ( *v3 == 1 )
      {
        *v3 = 2;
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

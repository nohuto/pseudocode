/*
 * XREFs of ??_G?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAPEAXI@Z @ 0x1802DE10C
 * Callers:
 *     _lambda_f9b94da48c0028a289109860ff09ae00_::operator() @ 0x1801493CC (_lambda_f9b94da48c0028a289109860ff09ae00_--operator().c)
 *     _lambda_da65ff5e03d721a3882bc9fdd08f1fcf_::operator() @ 0x1802CD0D8 (_lambda_da65ff5e03d721a3882bc9fdd08f1fcf_--operator().c)
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ??1CElementAnimationGroup@@EEAA@XZ @ 0x1802FCF58 (--1CElementAnimationGroup@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void *__fastcall CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>::`scalar deleting destructor'(
        void *a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *((_QWORD *)a1 + 2) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 1); i = (unsigned int)(i + 1) )
    {
      v3 = *((_QWORD *)a1 + 2);
      if ( *(_DWORD *)(v3 + 24 * i) == 1 )
      {
        *(_DWORD *)(v3 + 24 * i) = 2;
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

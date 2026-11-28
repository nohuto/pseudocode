/*
 * XREFs of ?AddItem@?$CStringHashTable@IVCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBI@Z @ 0x1805A5054
 * Callers:
 *     ?SetProgressForApp@CAppInstallRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1805A5410 (-SetProgressForApp@CAppInstallRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGIVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBIPEAI@Z @ 0x1805A54B0 (-_AddUpdateItem@-$CSimpleHashTable@PEBGIVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePoli.c)
 */

__int64 __fastcall CStringHashTable<unsigned int,CStringHashPolicy,CStringCompare>::AddItem(
        __int64 a1,
        LPCWSTR *a2,
        __int64 a3)
{
  HRESULT updated; // ebx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  pv = 0LL;
  updated = SHStrDupW(*a2, (LPWSTR *)&pv);
  if ( updated >= 0 )
  {
    updated = CSimpleHashTable<unsigned short const *,unsigned int,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                a1,
                1LL,
                &pv,
                a3);
    if ( updated < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)updated;
}

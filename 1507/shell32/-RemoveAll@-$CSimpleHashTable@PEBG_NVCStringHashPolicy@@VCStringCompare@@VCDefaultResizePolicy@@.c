/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800B6B5C
 * Callers:
 *     ??1?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x1800B6AF4 (--1-$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ.c)
 *     ??1CAppInstallRegistryPackageChangeListener@@UEAA@XZ @ 0x1800B7190 (--1CAppInstallRegistryPackageChangeListener@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24 * i) == 1 )
      {
        *(_DWORD *)(v3 + 24 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}

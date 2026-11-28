/*
 * XREFs of ??1?$CStringHashTable@_NVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x1800B6AF4
 * Callers:
 *     ??1CAppResolverCacheManager@@UEAA@XZ @ 0x1800C7D3C (--1CAppResolverCacheManager@@UEAA@XZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_77a4100a0df053c2fc472774dbdf7592_@@@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_77a4100a0df053c2fc472774dbdf7592_@@AEBQEBGAEAU_GUID@@@Z @ 0x1800ABCC4 (--$s_EnumAdaptor@V_lambda_77a4100a0df053c2fc472774dbdf7592_@@@-$CSimpleHashTable@PEBGU_GUID@@VCC.c)
 *     ?RemoveAll@?$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800B6B5C (-RemoveAll@-$CSimpleHashTable@PEBG_NVCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CStringHashTable<bool,CStringHashPolicy,CStringCompare>::~CStringHashTable<bool,CStringHashPolicy,CStringCompare>(
        __int64 a1)
{
  bool v1; // zf
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v6; // rdi
  __int64 v7; // rax
  char v8; // [rsp+20h] [rbp-28h] BYREF
  char *v9; // [rsp+28h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 16) == 0LL;
  v9 = &v8;
  v3 = 1LL;
  if ( !v1 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *(_DWORD *)(a1 + 4) )
        break;
      v7 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v7 + 24 * v6) == 1 )
        v3 = (unsigned int)CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_77a4100a0df053c2fc472774dbdf7592_>(
                             (__int64)&v9,
                             (LPVOID *)(v7 + 8 + 24 * v6));
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (_DWORD)v3 );
  }
  CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    a1,
    v3);
  return CSimpleHashTable<unsigned short const *,bool,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
           a1,
           v4);
}

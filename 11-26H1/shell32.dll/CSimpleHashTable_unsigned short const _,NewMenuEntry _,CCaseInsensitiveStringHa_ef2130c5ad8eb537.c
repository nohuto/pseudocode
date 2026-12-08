/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z
 *     ??R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        int a2,
        const unsigned __int16 **a3,
        HSTRING_HEADER *a4)
{
  unsigned int *v5; // rdi
  _QWORD *v6; // r9
  unsigned int v10; // edx
  __int64 result; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  void *v14; // rcx
  void **v15; // r9
  unsigned __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  v5 = (unsigned int *)(a1 + 4);
  v6 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16)
    || (v13 = *v5, *v6 = 0LL, v16 = 0LL, result = ULongLongMult(v13, 0x18uLL, &v16), (int)result >= 0)
    && (result = CTLocalAllocPolicy::Alloc(v14, 64, v16, v15), (int)result >= 0) )
  {
    v10 = *v5;
    if ( *(_DWORD *)a1 <= *v5 >> 1 )
    {
      if ( *(_DWORD *)(a1 + 8) <= v10 >> 2 )
      {
        goto LABEL_5;
      }
    }
    else
    {
      v10 = 2 * v10 - 1;
    }
    result = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v10);
    if ( (int)result < 0 )
    {
      return result;
    }
LABEL_5:
    v12 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            *(_QWORD *)(a1 + 16),
            *v5,
            a3);
    if ( *(_DWORD *)v12 == 1 )
    {
      if ( a2 )
      {
        return 2147942487LL;
      }
      *(_QWORD *)(v12 + 16) = a4->Reserved.Reserved1;
    }
    else
    {
      if ( *(_DWORD *)v12 == 2 )
      {
        --*(_DWORD *)(a1 + 8);
      }
      if ( v12 )
      {
        *(_QWORD *)(v12 + 8) = *a3;
        *(_QWORD *)(v12 + 16) = a4->Reserved.Reserved1;
        *(_DWORD *)v12 = 1;
      }
      ++*(_DWORD *)a1;
    }
    return 0LL;
  }
  return result;
}

/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@PEAV234@@Z
 * Callers:
 *     ?_AddApplicationData@CApplicationManager@@AEAAJPEBGAEB_KAEAV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@PEBGV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>>>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        LPCWCH *a3,
        _QWORD *a4)
{
  _QWORD *v4; // r10
  unsigned int *v6; // rdi
  unsigned __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rdx
  void *v12; // rcx
  void **v13; // r10
  unsigned int v14; // edx
  __int64 v15; // rax
  _DWORD *v16; // rdi
  unsigned __int64 v17; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 16);
  v6 = (unsigned int *)(a1 + 4);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v9 = *v6;
    *v4 = 0LL;
    v17 = 0LL;
    result = ULongLongMult(v9, 0x18uLL, &v17);
    if ( (int)result < 0 )
    {
      return result;
    }
    result = CTLocalAllocPolicy::Alloc(v12, v11, v17, v13);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v14 = *v6;
  if ( *(_DWORD *)a1 > *v6 >> 1 )
  {
    v14 = 2 * v14 - 1;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a1 + 8) > v14 >> 2 )
  {
    v6 = (unsigned int *)(a1 + 4);
LABEL_8:
    result = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>>>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v14);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v15 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<unsigned __int64,4294967294,CSimpleArrayStandardCompareHelper<unsigned __int64>>>>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
          *(_QWORD *)(a1 + 16),
          *v6,
          a3);
  v16 = (_DWORD *)v15;
  if ( *(_DWORD *)v15 == 1 )
  {
    return 2147942487LL;
  }
  if ( *(_DWORD *)v15 == 2 )
  {
    --*(_DWORD *)(a1 + 8);
  }
  if ( v15 )
  {
    *(_QWORD *)(v15 + 8) = *a3;
    *(_QWORD *)(v15 + 16) = *a4;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v15 + 16));
    *v16 = 1;
  }
  ++*(_DWORD *)a1;
  return 0LL;
}

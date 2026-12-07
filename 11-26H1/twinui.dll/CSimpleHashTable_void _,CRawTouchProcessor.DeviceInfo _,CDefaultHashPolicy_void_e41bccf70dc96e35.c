/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAXAEBQEAUDeviceInfo@CRawTouchProcessor@@PEAPEAU23@@Z
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAX@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // r10
  unsigned int *v6; // rdi
  unsigned __int64 v9; // rcx
  __int64 result; // rax
  void *v11; // rcx
  void **v12; // r10
  unsigned int v13; // edx
  __int64 v14; // rax
  unsigned __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 16);
  v6 = (unsigned int *)(a1 + 4);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v9 = *v6;
    *v4 = 0LL;
    v15 = 0LL;
    result = ULongLongMult(v9, 0x18uLL, &v15);
    if ( (int)result < 0 )
    {
      return result;
    }
    result = CTLocalAllocPolicy::Alloc(v11, 64, v15, v12);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v13 = *v6;
  if ( *(_DWORD *)a1 > *v6 >> 1 )
  {
    v13 = 2 * v13 - 1;
    goto LABEL_8;
  }
  if ( *(_DWORD *)(a1 + 8) > v13 >> 2 )
  {
    v6 = (unsigned int *)(a1 + 4);
LABEL_8:
    result = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v13);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v14 = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
          *(_QWORD *)(a1 + 16),
          *v6,
          a3);
  if ( *(_DWORD *)v14 == 1 )
  {
    return 2147942487LL;
  }
  if ( *(_DWORD *)v14 == 2 )
  {
    --*(_DWORD *)(a1 + 8);
  }
  if ( v14 )
  {
    *(_QWORD *)(v14 + 8) = *a3;
    *(_QWORD *)(v14 + 16) = *a4;
    *(_DWORD *)v14 = 1;
  }
  ++*(_DWORD *)a1;
  return 0LL;
}

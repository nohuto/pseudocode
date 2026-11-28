/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x1800F56DC
 * Callers:
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18006E290 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICAT.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18006E4F0 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATIO.c)
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1800FF76C (-AddItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringComp.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800819D4 (-s_LookupEntry@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800AC36C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1801BC2E8 (-_RehashTable@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCS.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        int a2,
        LPCWCH *a3,
        _DWORD *a4)
{
  _QWORD *v4; // r10
  unsigned int *v6; // rdi
  unsigned __int64 v10; // rcx
  int v11; // eax
  void **v12; // r10
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 16);
  v6 = (unsigned int *)(a1 + 4);
  if ( *(_QWORD *)(a1 + 16) )
    goto LABEL_5;
  v10 = *v6;
  *v4 = 0LL;
  v17 = 0LL;
  v11 = ULongLongMult(v10, 0x18uLL, &v17);
  v13 = v11;
  if ( v11 >= 0 )
    v13 = CTLocalAllocPolicy::Alloc((void *)(unsigned int)v11, 64, v17, v12);
  if ( v13 >= 0 )
  {
LABEL_5:
    v14 = *v6;
    if ( *(_DWORD *)a1 <= *v6 >> 1 )
    {
      if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v14 >> 2 )
        goto LABEL_10;
      v6 = (unsigned int *)(a1 + 4);
    }
    else
    {
      v14 = (unsigned int)(2 * v14 - 1);
    }
    v13 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
            a1,
            v14);
    if ( v13 >= 0 )
    {
LABEL_10:
      v15 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *(_QWORD *)(a1 + 16),
              *v6,
              a3);
      if ( *(_DWORD *)v15 == 1 )
      {
        if ( a2 )
          return (unsigned int)-2147024809;
        *(_DWORD *)(v15 + 16) = *a4;
      }
      else
      {
        if ( *(_DWORD *)v15 == 2 )
          --*(_DWORD *)(a1 + 8);
        if ( v15 )
        {
          *(_QWORD *)(v15 + 8) = *a3;
          *(_DWORD *)(v15 + 16) = *a4;
          *(_DWORD *)v15 = 1;
        }
        ++*(_DWORD *)a1;
      }
      return 0;
    }
  }
  return (unsigned int)v13;
}

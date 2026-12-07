/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIApplicationView@@AEBQEBGPEAPEBG@Z
 * Callers:
 *     TabletModeDragPattern::GetWindowTitleWithMap
 * Callees:
 *     ?_RehashTable@?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIApplicationView@@@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // r10
  unsigned int *v6; // rdi
  unsigned __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  void **v12; // r10
  int v13; // ecx
  unsigned int v14; // edx
  __int64 v15; // rax
  unsigned __int64 v17; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 16);
  v6 = (unsigned int *)(a1 + 4);
  if ( *(_QWORD *)(a1 + 16) )
  {
    goto LABEL_5;
  }
  v9 = *v6;
  *v4 = 0LL;
  v17 = 0LL;
  v10 = ULongLongMult(v9, 0x18uLL, &v17);
  v13 = v10;
  if ( v10 >= 0 )
  {
    v13 = CTLocalAllocPolicy::Alloc((void *)(unsigned int)v10, v11, v17, v12);
  }
  if ( v13 >= 0 )
  {
LABEL_5:
    v14 = *v6;
    if ( *(_DWORD *)a1 <= *v6 >> 1 )
    {
      if ( *(_DWORD *)(a1 + 8) <= v14 >> 2 )
      {
LABEL_10:
        v15 = CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                *(_QWORD *)(a1 + 16),
                *v6,
                a3);
        if ( *(_DWORD *)v15 == 1 )
        {
          *(_QWORD *)(v15 + 16) = *a4;
        }
        else
        {
          if ( *(_DWORD *)v15 == 2 )
          {
            --*(_DWORD *)(a1 + 8);
          }
          if ( v15 )
          {
            *(_QWORD *)(v15 + 8) = *a3;
            *(_QWORD *)(v15 + 16) = *a4;
            *(_DWORD *)v15 = 1;
          }
          ++*(_DWORD *)a1;
        }
        return 0;
      }
      v6 = (unsigned int *)(a1 + 4);
    }
    else
    {
      v14 = 2 * v14 - 1;
    }
    v13 = CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
            a1,
            v14);
    if ( v13 < 0 )
    {
      return (unsigned int)v13;
    }
    goto LABEL_10;
  }
  return (unsigned int)v13;
}

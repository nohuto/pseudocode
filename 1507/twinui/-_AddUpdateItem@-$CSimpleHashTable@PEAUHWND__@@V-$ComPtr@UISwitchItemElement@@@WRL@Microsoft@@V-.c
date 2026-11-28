/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEAUHWND__@@V?$ComPtr@UISwitchItemElement@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUHWND__@@@@V?$CDefaultKeyCompare@PEAUHWND__@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUHWND__@@AEBV?$ComPtr@UISwitchItemElement@@@WRL@Microsoft@@PEAV345@@Z @ 0x18039AAB8
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180399990 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItem@@KV?$CDefaultHashPolicy@PEAUIItem@@@@V?$CDefaultKeyCompare@PEAUIItem@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItem@@@Z @ 0x1802EA8BC (-s_LookupEntry@-$CSimpleHashTable@PEAUIItem@@KV-$CDefaultHashPolicy@PEAUIItem@@@@V-$CDefaultKeyC.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802F5EE8 (-_RehashTable@-$CSimpleHashTable@PEAUIApplicationView@@PEBGV-$CDefaultHashPolicy@PEAUIApplicatio.c)
 */

__int64 __fastcall CSimpleHashTable<HWND__ *,Microsoft::WRL::ComPtr<ISwitchItemElement>,CDefaultHashPolicy<HWND__ *>,CDefaultKeyCompare<HWND__ *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        __int64 a2,
        unsigned __int8 *a3,
        _QWORD *a4)
{
  int v4; // edx
  void **v5; // rdi
  unsigned __int64 v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // rax
  _DWORD *v13; // rdi

  v4 = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v9 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x18uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 64, 24 * v9, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v10 = *((_DWORD *)a1 + 1);
    if ( *(_DWORD *)a1 <= v10 >> 1 )
    {
      if ( *((_DWORD *)a1 + 2) <= v10 >> 2 )
        goto LABEL_11;
      v11 = *((_DWORD *)a1 + 1);
    }
    else
    {
      v11 = 2 * v10 - 1;
    }
    v4 = CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           (__int64)a1,
           v11);
LABEL_11:
    if ( v4 >= 0 )
    {
      v12 = CSimpleHashTable<IItem *,unsigned long,CDefaultHashPolicy<IItem *>,CDefaultKeyCompare<IItem *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              (__int64)*v5,
              *((_DWORD *)a1 + 1),
              a3);
      v13 = (_DWORD *)v12;
      if ( *(_DWORD *)v12 == 1 )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( *(_DWORD *)v12 == 2 )
          --*((_DWORD *)a1 + 2);
        *(_QWORD *)(v12 + 8) = *(_QWORD *)a3;
        *(_QWORD *)(v12 + 16) = *a4;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(v12 + 16));
        *v13 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}

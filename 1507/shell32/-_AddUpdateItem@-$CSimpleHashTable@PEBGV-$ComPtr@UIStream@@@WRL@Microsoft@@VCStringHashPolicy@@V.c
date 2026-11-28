/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBV?$ComPtr@UIStream@@@WRL@Microsoft@@PEAV234@@Z @ 0x180008100
 * Callers:
 *     ?SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180006170 (-SetAndRecordProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UIStrea.c)
 *     ?SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180007DB8 (-SetAndRecordShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGAEAV-$ComPtr@UI.c)
 *     ?AddItem@?$CStringHashTable@V?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBV?$ComPtr@UIStream@@@WRL@Microsoft@@@Z @ 0x180008098 (-AddItem@-$CStringHashTable@V-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringComp.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DC00 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800BB000 (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VC.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGV?$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805E065C (-_RehashTable@-$CSimpleHashTable@PEBGV-$ComPtr@UIStream@@@WRL@Microsoft@@VCStringHashPolicy@@VCS.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        _DWORD *a1,
        int a2,
        _QWORD *a3,
        _QWORD *a4)
{
  int v4; // ebx
  _QWORD *v5; // rsi
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rax
  _DWORD *v13; // rsi

  v4 = 0;
  v5 = a1 + 4;
  if ( !*((_QWORD *)a1 + 2) )
  {
    v10 = (unsigned int)a1[1];
    *v5 = 0LL;
    if ( is_mul_ok(v10, 0x18uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 0x40u, 24 * v10, (void **)a1 + 2);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v11 = (unsigned int)a1[1];
    if ( *a1 > a1[1] >> 1 )
    {
      v11 = (unsigned int)(2 * v11 - 1);
    }
    else if ( a1[2] <= (unsigned int)v11 >> 2 )
    {
      goto LABEL_7;
    }
    v4 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           a1,
           v11);
LABEL_7:
    if ( v4 >= 0 )
    {
      v12 = CSimpleHashTable<unsigned short const *,Microsoft::WRL::ComPtr<IStream>,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v5,
              (unsigned int)a1[1],
              a3);
      v13 = (_DWORD *)v12;
      if ( *(_DWORD *)v12 == 1 )
      {
        if ( a2 )
        {
          return (unsigned int)-2147024809;
        }
        else
        {
          v4 = 0;
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v12 + 16, a4);
        }
      }
      else
      {
        if ( *(_DWORD *)v12 == 2 )
          --a1[2];
        *(_QWORD *)(v12 + 8) = *a3;
        *(_QWORD *)(v12 + 16) = *a4;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v12 + 16);
        *v13 = 1;
        ++*a1;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}

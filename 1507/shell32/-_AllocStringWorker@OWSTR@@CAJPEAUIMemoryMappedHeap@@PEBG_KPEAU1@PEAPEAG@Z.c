/*
 * XREFs of ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180143FD0
 * Callers:
 *     ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x1800F91D8 (-TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHI.c)
 *     ?TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z @ 0x1800F97A0 (-TransferTileData@CCacheTile@@QEAAJPEAUTILE_DATA@@PEAUIMemoryMappedHeap@@@Z.c)
 *     ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x180142130 (-CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCa.c)
 *     ?CopyFromAnotherInstance@CCacheTile@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@@Z @ 0x180143050 (-CopyFromAnotherInstance@CCacheTile@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@@Z.c)
 *     ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x1801441C0 (-s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z.c)
 *     ?Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x180144764 (-Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ?Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x18014CCD8 (-Initialize@AR_CACHE_HEADER@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 *     ?AllocString@OWSTR@@SAJPEAUIMemoryMappedHeap@@PEBGPEAU1@PEAPEAG@Z @ 0x1805A3BCC (-AllocString@OWSTR@@SAJPEAUIMemoryMappedHeap@@PEBGPEAU1@PEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall OWSTR::_AllocStringWorker(
        struct IMemoryMappedHeap *a1,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        struct OWSTR *a4)
{
  unsigned __int64 v4; // r12
  unsigned int v9; // esi
  unsigned __int64 v10; // r9
  const WCHAR *v11; // r10
  char *v12; // r11
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rax
  signed __int64 v15; // r10
  _WORD *v16; // rdx
  int v17; // ebx
  __int64 v18; // r8
  __int16 v19; // cx
  unsigned __int64 v20; // r12
  __int64 v22[9]; // [rsp+20h] [rbp-48h] BYREF

  v4 = a3 + 1;
  *(_DWORD *)a4 = -1;
  if ( a3 + 1 < a3 || !is_mul_ok(v4, 2uLL) || 2 * v4 > 0xFFFFFFFF )
    return (unsigned int)-2147024362;
  v9 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, _QWORD, struct OWSTR *))(*(_QWORD *)a1 + 24LL))(
         a1,
         (unsigned int)(2 * v4),
         a4);
  if ( (v9 & 0x80000000) == 0 )
  {
    (*(void (__fastcall **)(struct IMemoryMappedHeap *, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, v22);
    v10 = a3;
    v11 = a2;
    if ( *(_DWORD *)a4 == -1 )
    {
      v12 = 0LL;
    }
    else
    {
      v12 = (char *)(v22[0] + *(unsigned int *)a4);
      if ( v12 )
      {
LABEL_7:
        if ( v4 <= 0x7FFFFFFF && a3 < 0x7FFFFFFF )
        {
          if ( !a2 )
          {
            v11 = &pvParam;
            v10 = 0LL;
          }
          if ( v4 )
          {
            v13 = v10 - v4;
            v14 = v4;
            v15 = (char *)v11 - v12;
            v16 = v12;
            v17 = 0;
            v18 = 0LL;
            while ( v13 + v14 )
            {
              v19 = *(_WORD *)((char *)v16 + v15);
              if ( !v19 )
                break;
              *v16 = v19;
              ++v18;
              ++v16;
              if ( !--v14 )
              {
                --v16;
                v17 = -2147024774;
                --v18;
                break;
              }
            }
            v20 = v4 - v18;
            *v16 = 0;
            if ( v17 >= 0 && v20 > 1 && 2 * v20 > 2 )
              memset_0(&v12[2 * v18 + 2], 0, 2 * v20 - 2);
          }
          return v9;
        }
        if ( !v4 )
          return v9;
LABEL_24:
        *(_WORD *)v12 = 0;
        return v9;
      }
    }
    if ( v4 )
      goto LABEL_24;
    goto LABEL_7;
  }
  return v9;
}

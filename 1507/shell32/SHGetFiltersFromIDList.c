/*
 * XREFs of SHGetFiltersFromIDList @ 0x1800B23A4
 * Callers:
 *     ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B2220 (-SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHGetFilterFromIDList @ 0x18014C14C (SHGetFilterFromIDList.c)
 *     AppendFolderFiltersToIDList @ 0x1804F6358 (AppendFolderFiltersToIDList.c)
 *     SHAppendFiltersToIDList @ 0x1804F8C14 (SHAppendFiltersToIDList.c)
 *     SHGetFilterNameForIDList @ 0x1804F9140 (SHGetFilterNameForIDList.c)
 *     SHReplaceFilterInIDList @ 0x1804F9304 (SHReplaceFilterInIDList.c)
 *     SHSetFilterToIDList @ 0x1804F960C (SHSetFilterToIDList.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ILFindHiddenIDOn @ 0x1800B8E1C (ILFindHiddenIDOn.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHLoadFilterFromStream @ 0x180521CA0 (SHLoadFilterFromStream.c)
 */

__int64 __fastcall SHGetFiltersFromIDList(__int64 a1, __int64 **a2, unsigned int *a3)
{
  int v5; // edi
  const BYTE *v6; // rax
  __int64 v8; // rdx
  IStream *v9; // rax
  IStream *v10; // rsi
  __int64 *v11; // rbx
  unsigned int v12; // ebp
  unsigned int v13; // eax
  int v14; // eax
  __int64 *v15; // rbp
  __int64 v16; // r14
  unsigned int pv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID v18; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = 1;
  v6 = (const BYTE *)ILFindHiddenIDOn(a1, 3203334160LL, 1LL);
  if ( v6 )
  {
    if ( !*((_WORD *)v6 + 1) )
    {
      v8 = *(unsigned __int16 *)v6;
      if ( v8 != 8 )
      {
        v5 = -2147024882;
        v9 = SHCreateMemStream(v6 + 8, (int)v8 - 8);
        v10 = v9;
        if ( v9 )
        {
          IStream_Reset(v9);
          pv = 0;
          v5 = IStream_Read(v10, &pv, 4u);
          if ( v5 >= 0 )
          {
            v5 = 1;
            if ( pv )
            {
              v18 = 0LL;
              if ( is_mul_ok(pv, 8uLL) )
              {
                v5 = CTCoAllocPolicy::Alloc((void *)pv, 1, 8LL * pv, &v18);
                if ( v5 >= 0 )
                {
                  v11 = (__int64 *)v18;
                  v12 = 0;
                  while ( 1 )
                  {
                    v13 = pv;
                    if ( v12 >= pv )
                      break;
                    v14 = SHLoadFilterFromStream(v10, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, &v11[v12++]);
                    v5 = v14;
                    if ( v14 < 0 )
                    {
                      v13 = pv;
                      break;
                    }
                  }
                  if ( v5 < 0 )
                  {
                    if ( v11 )
                    {
                      if ( v13 )
                      {
                        v15 = v11;
                        v16 = v13;
                        do
                        {
                          SafeRelease<IShellItemArray>(v15++);
                          --v16;
                        }
                        while ( v16 );
                      }
                      CoTaskMemFree(v11);
                    }
                  }
                  else
                  {
                    *a2 = v11;
                    *a3 = v13;
                  }
                }
              }
              else
              {
                v5 = -2147024362;
              }
            }
          }
          ((void (__fastcall *)(IStream *))v10->lpVtbl->Release)(v10);
        }
      }
    }
  }
  return (unsigned int)v5;
}

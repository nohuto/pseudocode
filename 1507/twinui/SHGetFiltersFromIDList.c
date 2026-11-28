/*
 * XREFs of SHGetFiltersFromIDList @ 0x180517420
 * Callers:
 *     ?_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801E03D4 (-_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ILFindHiddenIDOn @ 0x180514E20 (ILFindHiddenIDOn.c)
 *     ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z @ 0x1805315E0 (-FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z.c)
 */

__int64 __fastcall SHGetFiltersFromIDList(const ITEMIDLIST *a1, struct IFilterCondition ***a2, unsigned int *a3)
{
  int v5; // edi
  unsigned __int16 *v6; // rax
  __int64 v7; // rdx
  IStream *v8; // rax
  IStream *v9; // rsi
  struct IFilterCondition **v10; // rbx
  unsigned int v11; // ebp
  unsigned int v12; // edx
  int v13; // eax
  unsigned int pv; // [rsp+58h] [rbp+10h] BYREF
  struct IFilterCondition **v16; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = 1;
  v6 = ILFindHiddenIDOn(a1, -1091633136);
  if ( v6 )
  {
    if ( !v6[1] )
    {
      v7 = *v6;
      if ( v7 != 8 )
      {
        v5 = -2147024882;
        v8 = SHCreateMemStream((const BYTE *)v6 + 8, (int)v7 - 8);
        v9 = v8;
        if ( v8 )
        {
          IStream_Reset(v8);
          pv = 0;
          v5 = IStream_Read(v9, &pv, 4u);
          if ( v5 >= 0 )
          {
            v5 = 1;
            if ( pv )
            {
              v16 = 0LL;
              if ( is_mul_ok(pv, 8uLL) )
              {
                v5 = CTCoAllocPolicy::Alloc((void *)pv, 1, 8LL * pv, (void **)&v16);
                if ( v5 >= 0 )
                {
                  v10 = v16;
                  v11 = 0;
                  while ( 1 )
                  {
                    v12 = pv;
                    if ( v11 >= pv )
                      break;
                    v13 = SHLoadFilterFromStream(v9, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, &v10[v11++]);
                    v5 = v13;
                    if ( v13 < 0 )
                    {
                      v12 = pv;
                      break;
                    }
                  }
                  if ( v5 < 0 )
                  {
                    FreeFilterArray(v10, v12);
                  }
                  else
                  {
                    *a2 = v10;
                    *a3 = v12;
                  }
                }
              }
              else
              {
                v5 = -2147024362;
              }
            }
          }
          ((void (__fastcall *)(IStream *))v9->Release)(v9);
        }
      }
    }
  }
  return (unsigned int)v5;
}

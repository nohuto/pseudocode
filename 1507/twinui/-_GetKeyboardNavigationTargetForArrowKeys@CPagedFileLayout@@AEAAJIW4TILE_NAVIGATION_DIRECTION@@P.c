/*
 * XREFs of ?_GetKeyboardNavigationTargetForArrowKeys@CPagedFileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x180599420
 * Callers:
 *     ?GetKeyboardNavigationTarget@CPagedFileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x180598A50 (-GetKeyboardNavigationTarget@CPagedFileLayout@@UEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 */

__int64 __fastcall CPagedFileLayout::_GetKeyboardNavigationTargetForArrowKeys(__int64 a1, int a2, int a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  int v9; // edx
  int v10; // edx
  int *v11; // rax
  int v12; // eax
  _DWORD *v13; // rax
  int v14; // eax
  struct _DSA *v15; // rcx
  _DWORD *v16; // rax
  int v17; // eax
  int *v18; // rax
  int v19; // edx
  int *v20; // rax
  int v21; // eax
  unsigned int v22; // r8d
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r9
  int v25; // edx
  int v26; // edx
  unsigned int *v27; // rax
  unsigned int v28; // r8d
  unsigned int v29; // eax
  int *v30; // rax
  int v31; // eax
  unsigned int *v32; // rax
  unsigned int v33; // eax
  int *v34; // rax
  int v35; // edx
  int *ItemPtr; // rax
  int v37; // eax
  __int64 v39; // [rsp+40h] [rbp+8h] BYREF
  int v40; // [rsp+48h] [rbp+10h] BYREF

  v40 = a2;
  *a4 = -1;
  v4 = 0;
  if ( !*(_BYTE *)(a1 + 44) )
  {
    if ( a3 > 0 )
    {
      if ( a3 <= 2 )
      {
        v39 = 0LL;
        if ( (int)CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                    a1 + 48,
                    (__int64)&v40,
                    &v39) >= 0 )
        {
          v22 = *(_DWORD *)(a1 + 104);
          v23 = *(_QWORD *)(v39 + 16) / (unsigned __int64)v22;
          v24 = *(_QWORD *)(v39 + 16) % (unsigned __int64)v22;
          if ( *(_DWORD *)(v39 + 28) )
            LODWORD(v23) = *(_DWORD *)(a1 + 112) + v23;
          v25 = -1;
          if ( a3 == 2 )
            v25 = 1;
          v26 = v23 + v25;
          if ( v26 >= 0 && (unsigned int)v26 < *(_DWORD *)(a1 + 108) )
          {
            if ( (unsigned int)v26 >= *(_DWORD *)(a1 + 112) )
            {
              v32 = *(unsigned int **)(a1 + 80);
              v10 = v24 + v22 * (v26 - *(_DWORD *)(a1 + 112));
              if ( v32 )
                v33 = *v32;
              else
                v33 = 0;
              if ( v10 >= v33 )
              {
                v34 = *(int **)(a1 + 80);
                if ( v34 )
                  v35 = *v34;
                else
                  v35 = 0;
                v10 = v35 - 1;
              }
              goto LABEL_60;
            }
            v27 = *(unsigned int **)(a1 + 72);
            v28 = v24 + v26 * v22;
            if ( v27 )
              v29 = *v27;
            else
              v29 = 0;
            if ( v28 >= v29 )
            {
              v30 = *(int **)(a1 + 72);
              if ( v30 )
                v31 = *v30;
              else
                v31 = 0;
              v28 = v31 - 1;
            }
            v10 = v28;
LABEL_20:
            v15 = *(struct _DSA **)(a1 + 72);
            goto LABEL_61;
          }
        }
      }
      else if ( a3 <= 4 )
      {
        v39 = 0LL;
        if ( (int)CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                    a1 + 48,
                    (__int64)&v40,
                    &v39) >= 0 )
        {
          v9 = -1;
          if ( a3 == 4 )
            v9 = 1;
          v10 = *(_DWORD *)(v39 + 16) + v9;
          if ( *(_DWORD *)(v39 + 28) )
          {
            if ( v10 < 0 )
            {
              v16 = *(_DWORD **)(a1 + 72);
              v17 = v16 ? *v16 : 0;
              if ( v17 > 0 )
              {
                v18 = *(int **)(a1 + 72);
                if ( v18 )
                  v19 = *v18;
                else
                  v19 = 0;
                v10 = v19 - 1;
                v15 = *(struct _DSA **)(a1 + 72);
LABEL_61:
                ItemPtr = (int *)DSA_GetItemPtr(v15, v10);
                if ( ItemPtr )
                {
                  v37 = *ItemPtr;
                  if ( v37 != -1 )
                    goto LABEL_64;
                }
                goto LABEL_63;
              }
            }
            v20 = *(int **)(a1 + 80);
            if ( v20 )
              v21 = *v20;
            else
              v21 = 0;
            if ( v10 < v21 )
              goto LABEL_60;
          }
          else
          {
            v11 = *(int **)(a1 + 72);
            if ( v11 )
              v12 = *v11;
            else
              v12 = 0;
            if ( v10 >= v12 )
            {
              v13 = *(_DWORD **)(a1 + 80);
              v14 = v13 ? *v13 : 0;
              if ( v14 > 0 )
              {
                v10 = 0;
LABEL_60:
                v15 = *(struct _DSA **)(a1 + 80);
                goto LABEL_61;
              }
            }
            if ( v10 >= 0 )
              goto LABEL_20;
          }
        }
      }
    }
LABEL_63:
    v37 = a2;
LABEL_64:
    *a4 = v37;
    return v4;
  }
  return (unsigned int)-2147418113;
}

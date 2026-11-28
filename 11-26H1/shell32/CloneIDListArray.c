/*
 * XREFs of CloneIDListArray @ 0x180081FD8
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x180081C14 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1801C50E0 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x180347D40 (-_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x180071B94 (FreeIDListArrayChild.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CloneIDListArray(void *a1, __int64 a2, unsigned int *a3, LPVOID **a4)
{
  unsigned int v4; // edi
  LPVOID *v8; // rsi
  int v9; // ebx
  __int64 result; // rax
  int v11; // eax
  __int64 v12; // rbp
  const ITEMIDLIST *v13; // rcx
  LPITEMIDLIST v14; // rax
  void *v15; // [rsp+20h] [rbp-58h] BYREF

  v4 = (unsigned int)a1;
  if ( (_DWORD)a1 && a2 )
  {
    v8 = 0LL;
    v15 = 0LL;
    if ( is_mul_ok((unsigned int)a1, 8uLL) )
    {
      v11 = CTCoAllocPolicy::Alloc(a1, 1u, 8LL * (unsigned int)a1, &v15);
      v8 = (LPVOID *)v15;
      v9 = v11;
    }
    else
    {
      v9 = -2147024362;
    }
    v12 = 0LL;
    if ( v4 )
    {
      while ( 1 )
      {
        if ( v9 < 0 )
          goto LABEL_3;
        v13 = *(const ITEMIDLIST **)(a2 + 8 * v12);
        if ( !v13 )
          break;
        v14 = ILClone(v13);
        v8[v12] = v14;
        if ( !v14 )
        {
          v9 = -2147024882;
          goto LABEL_15;
        }
        v9 = 0;
LABEL_16:
        v12 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v12 >= v4 )
          goto LABEL_3;
      }
      v8[v12] = 0LL;
      v9 = -2147024809;
LABEL_15:
      FreeIDListArrayChild(v8, v12);
      v8 = 0LL;
      goto LABEL_16;
    }
  }
  else
  {
    v8 = 0LL;
    v9 = 1;
  }
LABEL_3:
  *a4 = v8;
  result = (unsigned int)v9;
  if ( v9 < 0 )
    v4 = 0;
  *a3 = v4;
  return result;
}

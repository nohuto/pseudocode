/*
 * XREFs of ?OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z @ 0x180512414
 * Callers:
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x180540FEC (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ILCloneFirst @ 0x1800AD290 (ILCloneFirst.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x1805123B4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 */

struct _DPA *__fastcall OrderList_Clone(struct _DPA *a1)
{
  struct _DPA *v1; // rdi
  int v3; // esi
  __int64 v4; // r14
  __int64 v5; // r15
  struct _ITEMID_CHILD *v6; // rax
  struct _ITEMID_CHILD *v7; // rbp

  v1 = 0LL;
  if ( a1 )
  {
    v1 = g_pfn_DPA_Create(*(_DWORD *)a1);
    if ( v1 )
    {
      v3 = 0;
      if ( *(int *)a1 > 0 )
      {
        v4 = 0LL;
        do
        {
          v5 = *(_QWORD *)(v4 + *((_QWORD *)a1 + 1));
          v6 = (struct _ITEMID_CHILD *)ILCloneFirst(*(LPCITEMIDLIST *)v5);
          v7 = v6;
          if ( v6 && !(unsigned int)OrderList_Append(v1, v6, *(_DWORD *)(v5 + 8)) )
            CoTaskMemFree(v7);
          ++v3;
          v4 += 8LL;
        }
        while ( v3 < *(_DWORD *)a1 );
      }
    }
  }
  return v1;
}

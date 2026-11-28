/*
 * XREFs of ?v_GetAttributesOf@CPublishedItemsFolder@@EEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180473940
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z @ 0x180472698 (-_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::v_GetAttributesOf(
        CPublishedItemsFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  __int64 result; // rax
  __int64 v9; // rbx
  CPublishedItemsFolder *v10; // r14
  unsigned int v11; // r8d
  const struct _ITEMID_CHILD *v12; // rdx
  unsigned int v13; // [rsp+20h] [rbp-38h] BYREF

  v4 = *a4;
  result = 0LL;
  if ( a2 )
  {
    v9 = 0LL;
    v10 = (CPublishedItemsFolder *)((char *)this - 48);
    while ( (int)result >= 0 )
    {
      v11 = *a4;
      v12 = a3[v9];
      v13 = 0;
      result = CPublishedItemsFolder::_GetAttributes(v10, v12, v11, &v13);
      if ( (int)result >= 0 )
        v4 &= v13;
      v9 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v9 >= a2 )
      {
        if ( (int)result < 0 )
          return result;
        goto LABEL_8;
      }
    }
  }
  else
  {
LABEL_8:
    *a4 = v4;
  }
  return result;
}

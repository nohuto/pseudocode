/*
 * XREFs of GetPropertyValue
 * Callers:
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z
 *     ?_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z
 *     GetPropertyTooltip
 *     GetRelatedPropertyValue
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetPropertyValue(__int64 *a1, __int64 *a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v7; // rax
  int v8; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+38h] [rbp-30h] BYREF
  int v10; // [rsp+48h] [rbp-20h]

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v10 = 0;
  v4 = *a2;
  v9 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v4 + 24))(a2, &v9);
  if ( (int)result >= 0 )
  {
    v7 = *a1;
    v8 = 0;
    return (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64, int *))(v7 + 72))(a1, &v9, a3, &v8);
  }
  return result;
}

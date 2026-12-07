/*
 * XREFs of WmipClearIrpObjectList
 * Callers:
 *     WmipCompleteGuidIrpWithError
 *     WmipNotificationIrpCancel
 *     WmipReceiveNotifications
 *     WmipWriteWnodeToObject
 * Callees:
 *     <none>
 */

__int64 *__fastcall WmipClearIrpObjectList(__int64 a1)
{
  __int64 v1; // r8
  __int64 *result; // rax
  __int64 v3; // rcx
  __int64 **v4; // rdx

  v1 = a1 + 120;
  result = *(__int64 **)(a1 + 120);
  if ( result != (__int64 *)(a1 + 120) )
  {
    do
    {
      v3 = *result;
      *(result - 1) = 0LL;
      if ( *(__int64 **)(v3 + 8) != result || (v4 = (__int64 **)result[1], *v4 != result) )
      {
        __fastfail(3u);
      }
      *v4 = (__int64 *)v3;
      result = (__int64 *)v3;
      *(_QWORD *)(v3 + 8) = v4;
    }
    while ( v3 != v1 );
  }
  return result;
}

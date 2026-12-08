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

__int64 *__fastcall WmipClearIrpObjectList(IRP *a1)
{
  union _IRP::$66699B8BF83DC91F51A70E4C6E3F33A6 *p_Tail; // r8
  __int64 *result; // rax
  __int64 v3; // rcx
  __int64 **v4; // rdx

  p_Tail = &a1->Tail;
  result = (__int64 *)a1->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
  if ( result != (__int64 *)&a1->Tail )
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
    while ( (union _IRP::$66699B8BF83DC91F51A70E4C6E3F33A6 *)v3 != p_Tail );
  }
  return result;
}

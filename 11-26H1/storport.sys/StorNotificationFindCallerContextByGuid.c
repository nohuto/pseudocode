/*
 * XREFs of StorNotificationFindCallerContextByGuid
 * Callers:
 *     StorCancelStorageNotificationIrp
 *     StorDeleteStorageNotification
 *     StorDisableStorageNotification
 *     StorEnableStorageNotification
 *     StorGetStorageNotificationInfo
 * Callees:
 *     <none>
 */

_QWORD *__fastcall StorNotificationFindCallerContextByGuid(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // r8
  _QWORD *v4; // rcx
  __int64 v5; // rdx

  if ( a1 )
  {
    if ( a2 )
    {
      v3 = (_QWORD *)(a1 + 8);
      v4 = *(_QWORD **)(a1 + 8);
      if ( v4 )
      {
        if ( v3[1] )
        {
          while ( v4 != v3 )
          {
            v5 = v4[2] - *a2;
            if ( !v5 )
            {
              v5 = v4[3] - a2[1];
            }
            if ( !v5 )
            {
              return v4;
            }
            v4 = (_QWORD *)*v4;
          }
        }
      }
    }
  }
  return 0LL;
}

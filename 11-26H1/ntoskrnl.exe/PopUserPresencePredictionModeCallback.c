/*
 * XREFs of PopUserPresencePredictionModeCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopUmpoSendUserPresencePredictionAction
 */

__int64 __fastcall PopUserPresencePredictionModeCallback(_QWORD *a1, _DWORD *a2, int a3)
{
  __int64 v4; // r9
  int v6; // ecx

  v4 = *(_QWORD *)&GUID_USER_PRESENCE_PREDICTION.Data1 - *a1;
  if ( *(_QWORD *)&GUID_USER_PRESENCE_PREDICTION.Data1 == *a1 )
  {
    v4 = *(_QWORD *)GUID_USER_PRESENCE_PREDICTION.Data4 - a1[1];
  }
  if ( !v4 && a3 == 4 && a2 )
  {
    PopAcquirePolicyLock();
    if ( *a2 )
    {
      if ( *a2 != 1 )
      {
LABEL_8:
        PopReleasePolicyLock();
        return 0LL;
      }
      dword_140F11E80 = 1;
      v6 = 3;
    }
    else
    {
      dword_140F11E80 = 0;
      v6 = 2;
    }
    PopUmpoSendUserPresencePredictionAction(v6);
    goto LABEL_8;
  }
  return 3221225485LL;
}

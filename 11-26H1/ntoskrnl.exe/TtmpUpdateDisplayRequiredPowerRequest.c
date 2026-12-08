/*
 * XREFs of TtmpUpdateDisplayRequiredPowerRequest
 * Callers:
 *     TtmNotifySessionDisplayRequiredChange
 * Callees:
 *     TtmiLogError
 *     TtmiLogSessionDisplayRequiredPowerRequestUpdated
 *     TtmpFindPowerRequestEntryById
 *     TtmpSetDisplayRequestEnded
 *     TtmpWriteDisplayRequiredPowerRequestUpdatedEvent
 */

void __fastcall TtmpUpdateDisplayRequiredPowerRequest(unsigned int *a1, unsigned int a2, char a3)
{
  __int64 v6; // r8
  int v7; // ecx
  int v8; // edx
  int v9; // r8d
  int v10; // eax
  int v11; // eax
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  if ( TtmpFindPowerRequestEntryById((__int64)a1, a2, &v12) )
  {
    v6 = v12;
    if ( a3 )
    {
      v7 = *(_DWORD *)(v12 + 40);
      if ( v7 == -1 )
      {
        v8 = 1087;
        v9 = -1073741675;
LABEL_5:
        TtmiLogError("TtmpUpdateDisplayRequiredPowerRequest", v8, v9, -1);
        goto LABEL_12;
      }
      *(_DWORD *)(v12 + 40) = v7 + 1;
      if ( !v7 )
      {
        TtmpWriteDisplayRequiredPowerRequestUpdatedEvent((__int64)a1, 0LL, v6);
      }
    }
    else
    {
      v10 = *(_DWORD *)(v12 + 40);
      if ( !v10 )
      {
        v8 = 1112;
        v9 = -1073741811;
        goto LABEL_5;
      }
      v11 = v10 - 1;
      *(_DWORD *)(v12 + 40) = v11;
      if ( !v11 )
      {
        TtmpWriteDisplayRequiredPowerRequestUpdatedEvent((__int64)a1, 0LL, v6);
        TtmpSetDisplayRequestEnded((__int64)a1, a2);
      }
    }
  }
LABEL_12:
  TtmiLogSessionDisplayRequiredPowerRequestUpdated(*a1, a2);
}

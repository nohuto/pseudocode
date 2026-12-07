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
  char v6; // di
  __int64 v7; // r8
  int v8; // ecx
  int v9; // edx
  int v10; // r8d
  int v11; // eax
  int v12; // eax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0LL;
  v6 = 0;
  if ( TtmpFindPowerRequestEntryById((__int64)a1, a2, &v13) )
  {
    v7 = v13;
    if ( a3 )
    {
      v8 = *(_DWORD *)(v13 + 40);
      if ( v8 == -1 )
      {
        v9 = 1087;
        v10 = -1073741675;
LABEL_5:
        TtmiLogError("TtmpUpdateDisplayRequiredPowerRequest", v9, v10, -1);
        goto LABEL_13;
      }
      *(_DWORD *)(v13 + 40) = v8 + 1;
      if ( !v8 )
      {
        TtmpWriteDisplayRequiredPowerRequestUpdatedEvent((__int64)a1, 0LL, v7);
      }
    }
    else
    {
      v11 = *(_DWORD *)(v13 + 40);
      if ( !v11 )
      {
        v9 = 1112;
        v10 = -1073741811;
        goto LABEL_5;
      }
      v12 = v11 - 1;
      *(_DWORD *)(v13 + 40) = v12;
      if ( !v12 )
      {
        TtmpWriteDisplayRequiredPowerRequestUpdatedEvent((__int64)a1, 0LL, v7);
        TtmpSetDisplayRequestEnded((__int64)a1, a2);
      }
    }
    v6 = 1;
  }
LABEL_13:
  LOBYTE(v7) = v6;
  TtmiLogSessionDisplayRequiredPowerRequestUpdated(*a1, a2, v7);
}

/*
 * XREFs of TtmNotifySessionDisplayRequiredChange
 * Callers:
 *     PopPowerRequestCallbackDisplayRequired
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PoSessionEngagementUpdate
 *     TtmiLogError
 *     TtmiLogSessionDisplayRequiredDereference
 *     TtmiLogSessionDisplayRequiredReference
 *     TtmpAcquireSessionById
 *     TtmpUpdateDisplayRequiredPowerRequest
 *     ZwUpdateWnfStateData
 */

void __fastcall TtmNotifySessionDisplayRequiredChange(int a1, unsigned int a2, char a3)
{
  unsigned int v4; // r14d
  char v6; // si
  int v7; // eax
  unsigned int *v8; // rdi
  int v9; // r8d
  int v10; // edx
  unsigned int v11; // eax
  bool v12; // zf
  unsigned int v13; // eax
  unsigned int v14; // ecx
  SID ExplicitScope; // [rsp+80h] [rbp+40h] BYREF
  char Buffer; // [rsp+90h] [rbp+50h] BYREF
  unsigned int *v17; // [rsp+98h] [rbp+58h] BYREF

  *(_DWORD *)&ExplicitScope.Revision = a1;
  v17 = 0LL;
  v4 = 0;
  Buffer = 0;
  v6 = 0;
  v7 = TtmpAcquireSessionById(&v17, a1);
  v8 = v17;
  if ( v7 < 0 )
  {
    v9 = v7;
    v10 = 3810;
LABEL_3:
    TtmiLogError("TtmNotifySessionDisplayRequiredChange", v10, v9, -1);
    goto LABEL_13;
  }
  TtmpUpdateDisplayRequiredPowerRequest(v17, a2, a3);
  if ( a3 )
  {
    v14 = v8[5];
    if ( v14 == -1 )
    {
      v10 = 3862;
      v9 = -1073741675;
      goto LABEL_3;
    }
    v13 = v14 + 1;
    v12 = v14 == 0;
  }
  else
  {
    v11 = v8[5];
    if ( !v11 )
    {
      v10 = 3842;
      v9 = -1073741811;
      goto LABEL_3;
    }
    v13 = v11 - 1;
    v12 = v13 == 0;
  }
  v8[5] = v13;
  if ( v12 )
  {
    v6 = 1;
    Buffer = v13 != 0;
  }
LABEL_13:
  if ( v8 )
  {
    v4 = v8[5];
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  if ( v6 )
  {
    ZwUpdateWnfStateData(&WNF_PO_DISPLAY_REQUEST_ACTIVE, &Buffer, 1u, 0LL, &ExplicitScope, 0, 0);
    PoSessionEngagementUpdate(Buffer);
  }
  if ( a3 )
  {
    TtmiLogSessionDisplayRequiredReference();
  }
  else
  {
    TtmiLogSessionDisplayRequiredDereference(*(unsigned int *)&ExplicitScope.Revision, v4);
  }
}

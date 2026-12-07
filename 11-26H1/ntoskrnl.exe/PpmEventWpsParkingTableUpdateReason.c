/*
 * XREFs of PpmEventWpsParkingTableUpdateReason
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmHeteroUpdateHgsConfiguration
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeQueryMaximumProcessorCountEx
 */

void __fastcall PpmEventWpsParkingTableUpdateReason(char a1)
{
  const EVENT_DESCRIPTOR *v1; // rsi
  ULONG MaximumProcessorCount; // eax
  _DWORD *Pool2; // r14
  __int64 i; // rdi
  unsigned int v5; // ebx
  __int64 Prcb; // rax
  __int64 v7; // rdx
  unsigned int v8; // [rsp+40h] [rbp-29h] BYREF
  int v9; // [rsp+44h] [rbp-25h] BYREF
  int v10; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 *v11[2]; // [rsp+50h] [rbp-19h] BYREF
  __int16 v12; // [rsp+60h] [rbp-9h]
  int v13; // [rsp+62h] [rbp-7h]
  __int16 v14; // [rsp+66h] [rbp-3h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-1h] BYREF
  int *v16; // [rsp+78h] [rbp+Fh]
  __int64 v17; // [rsp+80h] [rbp+17h]
  _DWORD *v18; // [rsp+88h] [rbp+1Fh]
  int v19; // [rsp+90h] [rbp+27h]
  int v20; // [rsp+94h] [rbp+2Bh]

  v13 = 0;
  v14 = 0;
  v8 = 0;
  v1 = (const EVENT_DESCRIPTOR *)PPM_ETW_WPS_PARKING_UPDATE_REASON_RUNDOWN;
  v10 = 0;
  v9 = 0;
  if ( !a1 )
  {
    v1 = &PPM_ETW_WPS_PARKING_UPDATE_REASON;
  }
  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, v1) )
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v9 = *(_DWORD *)(PpmHeteroCapability + 4);
      v10 = MaximumProcessorCount * v9;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 12 * MaximumProcessorCount * v9, 'eMPP');
      if ( Pool2 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(PpmHeteroCapability + 4); i = (unsigned int)(i + 1) )
        {
          v12 = 0;
          Pool2[3 * i] = i;
          v11[1] = (unsigned __int16 *)PpmCheckRegistered.Bitmap[0];
          v11[0] = (unsigned __int16 *)&PpmCheckRegistered;
          while ( !(unsigned int)KeEnumerateNextProcessor(&v8, v11) )
          {
            v5 = v8;
            Prcb = KeGetPrcb(v8);
            v7 = 3LL * ((unsigned int)i + v5 * v9);
            Pool2[v7] = i;
            Pool2[v7 + 1] = v5;
            Pool2[v7 + 2] = *(_DWORD *)(*(_QWORD *)(Prcb + 35592) + 4LL);
          }
        }
        *(_QWORD *)&UserData.Size = 4LL;
        UserData.Ptr = (ULONGLONG)&v9;
        v17 = 4LL;
        v16 = &v10;
        v18 = Pool2;
        v20 = 0;
        v19 = 12 * v10;
        EtwWriteEx(PpmEtwHandle, v1, 0LL, 0, 0LL, 0LL, 3u, &UserData);
        ExFreePoolWithTag(Pool2, 'eMPP');
      }
    }
  }
}

/*
 * XREFs of HalpTscReportSyncStatus
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HalpQueryMaximumRegisteredProcessorCount
 */

void HalpTscReportSyncStatus()
{
  unsigned int MaximumRegisteredProcessorCount; // eax
  unsigned int v1; // r9d
  __int64 i; // r10
  unsigned int v3; // r8d
  int v4; // r9d
  char v5; // [rsp+30h] [rbp-19h] BYREF
  int v6; // [rsp+34h] [rbp-15h] BYREF
  ULONG_PTR v7; // [rsp+38h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-9h] BYREF
  char *v9; // [rsp+60h] [rbp+17h]
  __int64 v10; // [rsp+68h] [rbp+1Fh]
  ULONG_PTR *v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  int *v13; // [rsp+80h] [rbp+37h]
  __int64 v14; // [rsp+88h] [rbp+3Fh]

  if ( HalpTscWaves )
  {
    MaximumRegisteredProcessorCount = HalpQueryMaximumRegisteredProcessorCount();
    v1 = 0;
    for ( i = 0LL; (unsigned int)i < MaximumRegisteredProcessorCount; v1 = v3 )
    {
      v3 = *(_DWORD *)(HalpTscWaves + 4 * i);
      if ( v3 <= v1 )
      {
        v3 = v1;
      }
      i = (unsigned int)(i + 1);
    }
    if ( (unsigned int)dword_140E024B8 > 5 && tlgKeywordOn((__int64)&dword_140E024B8, 0x400000000000LL) )
    {
      v5 = HalpTscAdjustAvailable;
      v6 = v4;
      v9 = &v5;
      v7 = HalpTscMaximumComputedSpread;
      v11 = &v7;
      v13 = &v6;
      v10 = 1LL;
      v12 = 8LL;
      v14 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E024B8, (unsigned __int8 *)byte_140045EED, 0LL, 0LL, 5u, &v8);
    }
  }
}

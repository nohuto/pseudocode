/*
 * XREFs of PopPowerAdapterSetGridForecast
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoSynchronousCallDriver
 *     PopPrepareIoctl
 */

__int64 __fastcall PopPowerAdapterSetGridForecast(__int64 a1)
{
  char *Pool2; // rax
  struct _IRP *v4; // rbx
  _OWORD *v5; // rcx
  int v6; // r8d
  __int64 v7; // rdx
  int v8; // r10d
  _OWORD *v9; // rax
  __int64 v10; // r9
  __int128 v11; // xmm1
  int v12; // r8d
  __int64 v13; // r9
  __int64 v14; // rax
  NTSTATUS v15; // edi
  int v16; // r8d
  __int64 v17; // rax
  int v18; // [rsp+30h] [rbp-79h] BYREF
  __int64 v19; // [rsp+38h] [rbp-71h] BYREF
  __int64 v20; // [rsp+40h] [rbp-69h] BYREF
  __int64 v21; // [rsp+48h] [rbp-61h] BYREF
  __int64 v22; // [rsp+50h] [rbp-59h] BYREF
  __int64 v23; // [rsp+58h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v24[2]; // [rsp+60h] [rbp-49h] BYREF
  __int64 *v25; // [rsp+80h] [rbp-29h]
  __int64 v26; // [rsp+88h] [rbp-21h]
  __int64 *v27; // [rsp+90h] [rbp-19h]
  __int64 v28; // [rsp+98h] [rbp-11h]
  const char *v29; // [rsp+A0h] [rbp-9h]
  __int64 v30; // [rsp+A8h] [rbp-1h]
  __int64 *v31; // [rsp+B0h] [rbp+7h]
  __int64 v32; // [rsp+B8h] [rbp+Fh]
  __int64 *v33; // [rsp+C0h] [rbp+17h]
  __int64 v34; // [rsp+C8h] [rbp+1Fh]
  __int64 *v35; // [rsp+D0h] [rbp+27h]
  __int64 v36; // [rsp+D8h] [rbp+2Fh]

  if ( !PopGridForecastPayloadValid )
  {
    return 2147483682LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x258uLL, 'ttaB');
  v4 = (struct _IRP *)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = 0;
  v5 = &unk_140F0E0B8;
  v6 = dword_140F0E0A4;
  *((_DWORD *)Pool2 + 1) = dword_140F0E0A4;
  v7 = 4LL;
  *((_DWORD *)Pool2 + 2) = dword_140F0E0A8;
  v8 = dword_140F0E0A8;
  *((_QWORD *)Pool2 + 2) = qword_140F0E0B0;
  v9 = Pool2 + 24;
  v10 = qword_140F0E0B0;
  do
  {
    *v9 = *v5;
    v9[1] = v5[1];
    v9[2] = v5[2];
    v9[3] = v5[3];
    v9[4] = v5[4];
    v9[5] = v5[5];
    v9[6] = v5[6];
    v11 = v5[7];
    v5 += 8;
    v9[7] = v11;
    v9 += 8;
    --v7;
  }
  while ( v7 );
  *v9 = *v5;
  v9[1] = v5[1];
  v9[2] = v5[2];
  v9[3] = v5[3];
  if ( (v6 || PopGridForecastLastSentCount)
    && (v10 != PopGridForecastLastSentStartTime || v6 != PopGridForecastLastSentCount) )
  {
    if ( v8 || !v6 )
    {
      PopPrepareIoctl(*(IRP **)(a1 + 56), 0x298080u, 0, v4, 0x258u, 0);
      v15 = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56));
      if ( v15 >= 0 )
      {
        PopGridForecastLastSentStartTime = *(_QWORD *)&v4->Flags;
        PopGridForecastLastSentCount = *(_DWORD *)(&v4->Size + 1);
      }
      if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
      {
        LODWORD(v19) = *(_DWORD *)(&v4->Size + 1);
        v28 = 8LL;
        v25 = &v19;
        v21 = *(_QWORD *)&v4->Flags;
        v27 = &v21;
        v18 = PopGridForecastLastSentCount;
        v29 = (const char *)&v18;
        v22 = PopGridForecastLastSentStartTime;
        v31 = &v22;
        v33 = &v20;
        v35 = &v23;
        v32 = 8LL;
        v36 = 8LL;
        v26 = 4LL;
        v30 = 4LL;
        LODWORD(v20) = v15;
        v34 = 4LL;
        v23 = 0x1000000LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)&word_1400503DE,
          0LL,
          0LL,
          8u,
          v24);
      }
    }
    else
    {
      if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
      {
        v18 = v16;
        v25 = (__int64 *)&v18;
        v26 = 4LL;
        v27 = &v19;
        v17 = -1LL;
        LODWORD(v19) = 0;
        v28 = 4LL;
        do
        {
          ++v17;
        }
        while ( aInvalidblockdu[v17] );
        v29 = "InvalidBlockDuration";
        v30 = (unsigned int)(v17 + 1);
        v31 = &v20;
        v20 = 0x1000000LL;
        v32 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)&byte_14005045F,
          0LL,
          0LL,
          6u,
          v24);
      }
      v15 = STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
    {
      v18 = v12;
      v25 = (__int64 *)&v18;
      v26 = 4LL;
      v27 = &v20;
      v14 = -1LL;
      v20 = v13;
      v28 = 8LL;
      do
      {
        ++v14;
      }
      while ( aDuplicateOrEmp[v14] );
      v29 = "Duplicate or empty-on-reset";
      v30 = (unsigned int)(v14 + 1);
      v31 = &v19;
      v19 = 0x1000000LL;
      v32 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)byte_140050305, 0LL, 0LL, 6u, v24);
    }
    v15 = 0;
  }
  ExFreePoolWithTag(v4, 'ttaB');
  return (unsigned int)v15;
}

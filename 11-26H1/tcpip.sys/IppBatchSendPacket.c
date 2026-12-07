/*
 * XREFs of IppBatchSendPacket
 * Callers:
 *     IppSendDatagramsCommon
 * Callees:
 *     IppBatchDpcSendWorker
 *     IppCopyNetBufferListInfo
 *     IpSecGetSessionInformation
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppBatchSendPacket(__int64 a1, char a2, char a3, char a4)
{
  __int64 v7; // r10
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // rbp
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // r14
  __int64 result; // rax
  int v15; // r8d
  __int64 i; // rcx
  int v17; // edx
  char v18; // r14
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  _DWORD *v28; // rbx
  __int64 v29; // [rsp+20h] [rbp-B8h]
  __int64 v30; // [rsp+28h] [rbp-B0h]
  int v31; // [rsp+30h] [rbp-A8h]
  unsigned int v32; // [rsp+60h] [rbp-78h] BYREF
  _OWORD v33[3]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v34[24]; // [rsp+98h] [rbp-40h] BYREF

  if ( !IppBatchPerProcState )
  {
    return 3221225626LL;
  }
  v7 = *(_QWORD *)(a1 + 216);
  if ( *(_DWORD *)v7 != 1701736521 )
  {
    return 3221225659LL;
  }
  v8 = *(_QWORD *)(v7 + 8);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) != v8 || *(_DWORD *)(a1 + 256) != 1 )
  {
    return 3221225659LL;
  }
  v9 = *((_QWORD *)IppBatchPerProcState + HIDWORD(KeGetPcr()[1].LockArray));
  if ( a2 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    if ( (*(_DWORD *)(v10 + 136) & 0x400000) != 0 )
    {
      v11 = *(_QWORD *)v8;
      v12 = *(_DWORD *)(a1 + 32);
      memset(v33, 0, 44);
      v13 = *(_QWORD *)(v11 + 40);
      v32 = 0;
      result = IpSecGetSessionInformation(v10, a1, v12, 0, v29, v8, v31, v7, v33, &v32, (__int64)v34);
      if ( (int)result < 0 || (_DWORD)result == 259 )
      {
        return result;
      }
      v15 = 0;
      for ( i = 0LL; (unsigned int)i < v32; i = (unsigned int)(i + 1) )
      {
        v15 += *(_DWORD *)&v34[8 * i + 4];
      }
      v17 = *(unsigned __int16 *)(v13 + 40);
      v18 = BYTE12(v33[1]);
      v19 = v15 + *(unsigned __int16 *)(v8 + 130);
      v20 = LODWORD(v33[1]);
      v21 = (unsigned int)(v19 + v17);
    }
    else
    {
      v21 = 0LL;
      v18 = 0;
      v20 = 0LL;
    }
    LOBYTE(v30) = 0;
    LOBYTE(v29) = 1;
    v22 = NetioAllocateAndReferenceVacantNetBufferList(v10, v21, v20, 0LL, v29, v30);
    v24 = v22;
    if ( !v22 )
    {
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v23,
          L"NBL clone for send batching (IPNG)");
      }
      return 3221225626LL;
    }
    IppCopyNetBufferListInfo(v22, v10);
    LOBYTE(v25) = 1;
    NetioDereferenceNetBufferList(v10, v25);
    *(_QWORD *)(a1 + 8) = v24;
    if ( v18 )
    {
      v26 = *(_QWORD *)(a1 + 208);
      if ( v26 )
      {
        *(_QWORD *)(v24 + 208) = *(unsigned int *)(v26 + 12);
        *(_DWORD *)(a1 + 100) = *(_DWORD *)(*(_QWORD *)(a1 + 208) + 124LL);
      }
      else
      {
        *(_QWORD *)(v24 + 208) = 0LL;
        *(_DWORD *)(a1 + 100) = 0;
      }
    }
  }
  v27 = 80LL;
  if ( *(int **)(*(_QWORD *)(a1 + 200) + 40LL) != &Ipv4Global )
  {
    v27 = 88LL;
  }
  v28 = *(_DWORD **)(v9 + v27);
  if ( a4 || *v28 >= (unsigned int)IppMaxBatchSize )
  {
    IppBatchDpcSendWorker(v9);
  }
  else if ( !*(_BYTE *)v9 && !a3 )
  {
    KeInsertQueueDpc((PRKDPC)(v9 + 8), 0LL, 0LL);
    *(_BYTE *)v9 = 1;
  }
  ++*v28;
  return 0LL;
}

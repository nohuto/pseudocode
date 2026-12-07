/*
 * XREFs of NvmeFabricControllerQueueAuthenticate
 * Callers:
 *     NvmeAdapterConnectFabricNvmeController
 *     NvmeAdapterCreateConnectFabricControllerIoQueue
 *     NvmeAdapterReconnectFabricControllerAssociation
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qjzshhdqq_EtwWriteTransfer
 *     McTemplateK0qjzshhq_EtwWriteTransfer
 *     memset_0
 *     NvmeFabricControllerQueueAuthReset
 *     NvmeFabricControllerQueueProcessAuthChallenge
 *     NvmeFabricControllerQueueProcessCtrlResponse
 *     NvmeFabricControllerQueueReceiveAuthChallenge
 *     NvmeFabricControllerQueueReceiveAuthResult1
 *     NvmeFabricControllerQueueSendAuthFailure
 *     NvmeFabricControllerQueueSendAuthNegogiate
 *     NvmeFabricControllerQueueSendAuthReply
 *     NvmeFabricControllerQueueSendAuthSuccess
 *     RaidAllocateNvmeSrb
 */

__int64 __fastcall NvmeFabricControllerQueueAuthenticate(__int64 a1)
{
  char v2; // r15
  LARGE_INTEGER v3; // rax
  LARGE_INTEGER v4; // rbx
  __int64 v5; // r12
  __int64 v6; // r13
  _DWORD *NvmeSrb; // rax
  void *v8; // r14
  int v9; // edi
  __int16 v10; // r8
  __int64 v11; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r10
  bool v18; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v19; // [rsp+64h] [rbp-9Ch] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-98h] BYREF
  UCHAR v21[256]; // [rsp+70h] [rbp-90h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  v19 = 0;
  v18 = 0;
  memset_0(v21, 0, sizeof(v21));
  v2 = 0;
  if ( UseQPCTime )
  {
    v3 = KeQueryPerformanceCounter(&PerformanceFrequency);
  }
  else
  {
    v3.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  v4 = v3;
  NvmeFabricControllerQueueAuthReset(a1);
  v5 = *(_QWORD *)(a1 + 88);
  v6 = *(_QWORD *)(v5 + 128);
  NvmeSrb = RaidAllocateNvmeSrb(v5, 0);
  v8 = NvmeSrb;
  if ( NvmeSrb )
  {
    v2 = 1;
    v9 = NvmeFabricControllerQueueSendAuthNegogiate(a1, (__int64)NvmeSrb);
    if ( v9 >= 0 )
    {
      v2 = 2;
      v9 = NvmeFabricControllerQueueReceiveAuthChallenge(a1, (__int64)v8);
      if ( v9 >= 0 )
      {
        v2 = 3;
        v9 = NvmeFabricControllerQueueProcessAuthChallenge(a1, &v19, v21);
        if ( v9 >= 0 )
        {
          v2 = 4;
          v9 = NvmeFabricControllerQueueSendAuthReply(a1, (__int64)v8, v10, v21);
          if ( v9 >= 0 )
          {
            v2 = 5;
            v9 = NvmeFabricControllerQueueReceiveAuthResult1(a1, (__int64)v8, &v18);
            if ( v9 >= 0 && v18 )
            {
              v2 = 6;
              v9 = NvmeFabricControllerQueueProcessCtrlResponse(a1);
              if ( v9 >= 0 )
              {
                v2 = 7;
                v9 = NvmeFabricControllerQueueSendAuthSuccess(a1, (__int64)v8);
              }
              else
              {
                NvmeFabricControllerQueueSendAuthFailure(a1, (__int64)v8, v11, 1);
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v9 = -1073741801;
  }
  if ( UseQPCTime )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  else
  {
    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  if ( v9 < 0 )
  {
    if ( (byte_1401784BA & 8) != 0 )
    {
      if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v4.QuadPart )
      {
        v15 = PerformanceCounter.QuadPart - v4.QuadPart;
      }
      else
      {
        v15 = PerformanceCounter.QuadPart - v4.QuadPart - 1;
      }
      if ( UseQPCTime )
      {
        v16 = 0LL;
        if ( PerformanceFrequency.QuadPart && v15 )
        {
          v16 = 10000
              * (1000 * (v15 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
              / PerformanceFrequency.QuadPart
              + 10000
              * (1000 * (v15 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
               + 1000 * (v15 / PerformanceFrequency.QuadPart));
        }
      }
      else
      {
        v16 = v15;
      }
      McTemplateK0qjzshhdqq_EtwWriteTransfer(
        *(_QWORD *)(a1 + 88),
        &EventNVMeoFAuthenticateControllerQueueFailure,
        v6 + 1048,
        *(_DWORD *)(v6 + 56),
        v6 + 1048,
        *(const wchar_t **)(v6 + 1032),
        *(const char **)(v5 + 792),
        *(_WORD *)(*(_QWORD *)(a1 + 88) + 4LL),
        *(_WORD *)(a1 + 136),
        v9,
        v2,
        v16 / 0xA);
    }
  }
  else if ( (byte_1401784BA & 2) != 0 )
  {
    if ( PerformanceCounter.QuadPart <= 0 || PerformanceCounter.QuadPart >= v4.QuadPart )
    {
      v13 = PerformanceCounter.QuadPart - v4.QuadPart;
    }
    else
    {
      v13 = PerformanceCounter.QuadPart - v4.QuadPart - 1;
    }
    if ( UseQPCTime )
    {
      v14 = 0LL;
      if ( PerformanceFrequency.QuadPart && v13 )
      {
        v14 = 10000
            * (1000 * (v13 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
            / PerformanceFrequency.QuadPart
            + 10000
            * (1000 * (v13 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
             + 1000 * (v13 / PerformanceFrequency.QuadPart));
      }
    }
    else
    {
      v14 = v13;
    }
    McTemplateK0qjzshhq_EtwWriteTransfer(
      *(_QWORD *)(a1 + 88),
      &EventNVMeoFAuthenticateControllerQueueSuccess,
      v6 + 1048,
      *(_DWORD *)(v6 + 56),
      v6 + 1048,
      *(const wchar_t **)(v6 + 1032),
      *(const char **)(v5 + 792),
      *(_WORD *)(*(_QWORD *)(a1 + 88) + 4LL),
      *(_WORD *)(a1 + 136),
      v14 / 0xA);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'rSaR');
  }
  return (unsigned int)v9;
}

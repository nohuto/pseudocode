/*
 * XREFs of PopAdaptiveStandbyHandlePowerMessage
 * Callers:
 *     PopUmpoProcessPowerMessage
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     IoClearActivityIdThread
 *     IoGetActivityIdThread
 *     IoSetActivityIdThread
 *     PopAcquireRwLockExclusive
 *     PopAdaptiveStandbyQueryReserveConfiguration
 *     PopReleaseRwLock
 */

void __fastcall PopAdaptiveStandbyHandlePowerMessage(__int64 a1)
{
  const GUID *v2; // rax
  int v3; // eax
  LPCGUID v4; // rax
  int v5; // ecx
  LPCGUID ActivityIdThread; // rax
  __int16 *v7; // rdx
  __int64 v8; // rcx
  char v9; // [rsp+30h] [rbp-49h] BYREF
  int v10; // [rsp+34h] [rbp-45h] BYREF
  __int64 v11; // [rsp+38h] [rbp-41h] BYREF
  GUID ActivityId; // [rsp+40h] [rbp-39h] BYREF
  LPCGUID OriginalId; // [rsp+50h] [rbp-29h]
  _BYTE v14[32]; // [rsp+60h] [rbp-19h] BYREF
  __int64 *v15; // [rsp+80h] [rbp+7h]
  __int64 v16; // [rsp+88h] [rbp+Fh]
  __int64 *v17; // [rsp+90h] [rbp+17h]
  __int64 v18; // [rsp+98h] [rbp+1Fh]

  OriginalId = 0LL;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v2 = IoSetActivityIdThread(&ActivityId);
  OriginalId = v2;
  if ( (unsigned int)dword_140E081F8 > 5 )
  {
    v10 = *(_DWORD *)a1;
    v16 = 4LL;
    v15 = (__int64 *)&v10;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E081F8, &dword_140051E0C, &ActivityId, v2, 3, v14);
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopAdaptiveStandbyLock);
  if ( *(_DWORD *)a1 == 19 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    qword_140F0C93C = v8;
    if ( (unsigned int)dword_140E081F8 <= 5 )
    {
      goto LABEL_16;
    }
    v9 = v8;
    v15 = (__int64 *)&v9;
    v17 = (__int64 *)&v10;
    v16 = 1LL;
    v10 = HIDWORD(v8);
    v18 = 4LL;
    ActivityIdThread = IoGetActivityIdThread();
    v7 = (__int16 *)byte_140051DC1;
  }
  else
  {
    if ( *(_DWORD *)a1 != 20 )
    {
      goto LABEL_16;
    }
    byte_140F0C958 = 0;
    if ( qword_140F0C960 )
    {
      v3 = Pdcv2ActivationClientDeactivate();
      if ( (unsigned int)dword_140E081F8 > 5 )
      {
        v10 = v3;
        v15 = (__int64 *)&v10;
        v11 = qword_140F0C960;
        v17 = &v11;
        v16 = 4LL;
        v18 = 8LL;
        v4 = IoGetActivityIdThread();
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E081F8, &dword_140051F4C, v4, 0LL, 4, v14);
      }
      qword_140F0C960 = 0LL;
    }
    if ( qword_140F0C948 != *(_QWORD *)(a1 + 8) )
    {
      PopAdaptiveStandbyQueryReserveConfiguration((__int64)&PopAdaptiveStandbyContext);
      goto LABEL_16;
    }
    v5 = *(_DWORD *)(a1 + 16);
    dword_140F0C950 = v5;
    if ( (unsigned int)dword_140E081F8 <= 5 )
    {
      goto LABEL_16;
    }
    v11 = qword_140F0C948;
    v15 = &v11;
    v17 = (__int64 *)&v10;
    v16 = 8LL;
    v10 = v5;
    v18 = 4LL;
    ActivityIdThread = IoGetActivityIdThread();
    v7 = word_140051EF2;
  }
  tlgWriteTransfer_EtwWriteTransfer(&dword_140E081F8, v7, ActivityIdThread, 0LL, 4, v14);
LABEL_16:
  PopReleaseRwLock((signed __int64 *)&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E081F8 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E081F8, &byte_140051ECF, &ActivityId, OriginalId, 2, v14);
  }
  IoClearActivityIdThread(OriginalId);
}

/*
 * XREFs of PopDiagTraceFxDeviceUnregistration
 * Callers:
 *     PopFxUnregisterDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwEventEnabled
 *     EtwWrite
 *     PopFxAddLogEntry
 */

char __fastcall PopDiagTraceFxDeviceUnregistration(__int64 a1, __int64 a2)
{
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  unsigned __int16 *v5; // rbx
  __int64 v7; // [rsp+30h] [rbp-29h] BYREF
  __int64 v8; // [rsp+38h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v10[32]; // [rsp+50h] [rbp-9h] BYREF
  _DWORD *v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  __int64 v13; // [rsp+80h] [rbp+27h]
  _DWORD v14[2]; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 *v15; // [rsp+90h] [rbp+37h]
  __int64 v16; // [rsp+98h] [rbp+3Fh]

  v7 = a1;
  PopFxAddLogEntry(a1, 0, 2, 0LL);
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DEVICE_UNREGISTRATION) )
  {
    UserData.Ptr = (ULONGLONG)&v7;
    *(_QWORD *)&UserData.Size = 8LL;
    EtwWrite(PopDiagHandle, &POP_ETW_EVENT_DEVICE_UNREGISTRATION, 0LL, 1u, &UserData);
  }
  _m_prefetchw((const void *)(a2 + 32));
  v3 = *(_DWORD *)(a2 + 32);
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 32), v3, v3);
  }
  while ( v4 != v3 );
  if ( (v3 & 0x400) != 0 )
  {
    if ( *(_QWORD *)(a2 + 1240) )
    {
      v5 = (unsigned __int16 *)(a2 + 1232);
    }
    else
    {
      if ( !*(_QWORD *)(v7 + 136) )
      {
        return v3;
      }
      v5 = (unsigned __int16 *)(v7 + 128);
    }
    if ( v5 )
    {
      if ( (unsigned int)dword_140E075F8 > 5 )
      {
        LOBYTE(v3) = tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL);
        if ( (_BYTE)v3 )
        {
          v12 = 2LL;
          v11 = v14;
          v13 = *((_QWORD *)v5 + 1);
          v14[0] = *v5;
          v15 = &v8;
          v14[1] = 0;
          v8 = 0x1000000LL;
          v16 = 8LL;
          LOBYTE(v3) = tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, byte_14004C535, 0LL, 0LL, 5, v10);
        }
      }
    }
  }
  return v3;
}

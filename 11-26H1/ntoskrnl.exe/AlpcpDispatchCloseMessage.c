/*
 * XREFs of AlpcpDispatchCloseMessage
 * Callers:
 *     AlpcpSendCloseMessage
 * Callees:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpLogClosePort
 *     AlpcpReferenceAndLockTargetPortsAndCommunicationInfo
 *     AlpcpSetMessageCommunicationInfo
 *     AlpcpSetOwnerPortMessage
 *     AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     ObfDereferenceObject
 */

__int64 __fastcall AlpcpDispatchCloseMessage(__int64 *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // r14
  __int64 v5; // rbp
  _QWORD *v7; // r15
  __int64 result; // rax
  volatile signed __int64 *v9; // rsi
  char v10; // r12
  unsigned __int64 *v11; // rdi
  PVOID Object; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int64 *v13; // [rsp+58h] [rbp+10h] BYREF

  v4 = *a1;
  v5 = a1[1];
  a1[4] = 0LL;
  a1[3] = 0LL;
  a1[5] = 0LL;
  v7 = *(_QWORD **)(v4 + 16);
  v13 = 0LL;
  Object = 0LL;
  result = AlpcpReferenceAndLockTargetPortsAndCommunicationInfo(v4, &v13, &Object, a4);
  if ( (int)result >= 0 )
  {
    v9 = v13;
    if ( (v13[32] & 0x20000) != 0 )
    {
      *(_DWORD *)(v5 + 40) |= 0x200u;
      *(_WORD *)(v5 + 244) &= ~0x2000u;
      v10 = 1;
      v11 = (unsigned __int64 *)Object;
      *(_DWORD *)(v5 + 44) = _InterlockedIncrement((volatile signed __int32 *)Object + 100);
      *(_QWORD *)(v5 + 120) = v11[7];
      AlpcpSetMessageCommunicationInfo(v5, (ULONG_PTR)v7);
      *(_QWORD *)(v5 + 192) = *v7;
      if ( (*(_DWORD *)(v4 + 256) & 0x1000) != 0 )
      {
        AlpcpSetOwnerPortMessage(v5, v11);
      }
      else
      {
        AlpcpSetOwnerPortMessage(v5, (void *)v4);
        if ( v11 != (unsigned __int64 *)v9 )
        {
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11 + 44, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v11 + 44);
          }
          KeAbPostRelease((ULONG_PTR)(v11 + 44));
        }
        v10 = 0;
      }
      if ( AlpcpLogEnabled )
      {
        AlpcpLogClosePort(v5);
      }
      a1[4] = (__int64)v9;
      a1[2] = (__int64)v7;
      AlpcpCompleteDispatchMessage((__int64)a1);
      if ( v10 && v11 != (unsigned __int64 *)v9 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11 + 44, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v11 + 44);
        }
        KeAbPostRelease((ULONG_PTR)(v11 + 44));
      }
      ObfDereferenceObject(v11);
      return 0LL;
    }
    else
    {
      AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo((__int64)v7, v13, (volatile signed __int64 *)Object);
      return 3221227271LL;
    }
  }
  return result;
}

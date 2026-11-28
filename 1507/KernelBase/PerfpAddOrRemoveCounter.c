/*
 * XREFs of PerfpAddOrRemoveCounter @ 0x1800736E8
 * Callers:
 *     PerfpNotificationCallback @ 0x180073990 (PerfpNotificationCallback.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     PerfpValidateCounter @ 0x1800737C4 (PerfpValidateCounter.c)
 *     PerfpReplyNotification @ 0x180074154 (PerfpReplyNotification.c)
 *     PerfpValidateMachineName @ 0x18007468C (PerfpValidateMachineName.c)
 *     PerfpReadNotificationData @ 0x1800746F0 (PerfpReadNotificationData.c)
 */

__int64 __fastcall PerfpAddOrRemoveCounter(PRTL_SRWLOCK SRWLock)
{
  __int64 result; // rax
  __int64 v3; // r8
  unsigned int v4; // ebx
  _DWORD *v5; // rbp
  unsigned int v6; // r15d
  __int64 v7; // rdi
  int v8; // ebx
  char *v9; // rdi
  unsigned int v10; // esi
  __int64 v11; // rax
  unsigned int v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  result = PerfpReadNotificationData(SRWLock, 0LL, &v13, &v12);
  if ( !(_DWORD)result )
  {
    v4 = v12;
    LOBYTE(v3) = 1;
    v5 = (_DWORD *)v13;
    v6 = v12;
    if ( (unsigned int)PerfpValidateMachineName(v13, v12, v3) )
    {
      v7 = (unsigned int)*v5;
      v8 = v4 - v7;
      v9 = (char *)v5 + v7;
      if ( v8 )
      {
        while ( 1 )
        {
          v10 = PerfpValidateCounter(SRWLock, (__int64)v5);
          if ( v10 )
            break;
          v11 = *((unsigned int *)v9 + 5);
          v9 += v11;
          v8 -= v11;
          if ( !v8 )
            goto LABEL_6;
        }
      }
      else
      {
LABEL_6:
        v10 = PerfpReplyNotification(SRWLock, 0LL, (char *)v5 + (unsigned int)*v5, v6 - *v5);
      }
      (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v5, *((_QWORD *)SRWLock[22].Ptr + 6));
      return v10;
    }
    else
    {
      (*((void (__fastcall **)(_DWORD *, _QWORD))SRWLock[22].Ptr + 5))(v5, *((_QWORD *)SRWLock[22].Ptr + 6));
      return 13LL;
    }
  }
  return result;
}

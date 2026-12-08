/*
 * XREFs of AlpcpReceiveLegacyConnectionReply
 * Callers:
 *     NtSecureConnectPort
 * Callees:
 *     AlpcpGetDataFromMessage
 *     AlpcpQueryRemoteView
 *     AlpcpReceiveSynchronousReply
 *     AlpcpUnlockMessage
 */

__int64 __fastcall AlpcpReceiveLegacyConnectionReply(
        __int64 *a1,
        char *a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v9; // r14
  int v10; // eax
  struct _KLOCK_ENTRIES *v11; // r9
  int RemoteView; // ebx
  __int64 v14; // rcx
  _WORD *v15; // r14
  unsigned int v16; // eax
  __int16 v17; // si
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v20; // [rsp+60h] [rbp-38h]
  char PreviousMode; // [rsp+A0h] [rbp+8h]

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  BugCheckParameter2[0] = 0LL;
  v9 = *a1;
  v10 = AlpcpReceiveSynchronousReply((__int64)a1, PreviousMode, (__int64 *)BugCheckParameter2, 0, 0LL);
  RemoteView = v10;
  if ( !v10 )
  {
    if ( !a4 )
    {
      goto LABEL_9;
    }
    *(_QWORD *)(a5 + 40) = 0LL;
    v20 = 0LL;
    if ( (*(_DWORD *)(BugCheckParameter2[0] + 40) & 0x4000) != 0 )
    {
      RemoteView = AlpcpQueryRemoteView(v9, a4, (__int64)v19, v11);
      if ( RemoteView >= 0 )
      {
        *(_QWORD *)(a5 + 40) = v20;
LABEL_9:
        if ( a6 )
        {
          v14 = *(_QWORD *)(BugCheckParameter2[0] + 144);
          if ( v14 )
          {
            *(_DWORD *)a6 = 24;
            *(_QWORD *)(a6 + 16) = *(_QWORD *)(v14 + 40);
            *(_QWORD *)(a6 + 8) = *(_QWORD *)(*(_QWORD *)(v14 + 16) + 40LL);
          }
        }
        if ( a2 )
        {
          v15 = (_WORD *)(BugCheckParameter2[0] + 240);
          BugCheckParameter2[1] = BugCheckParameter2[0] + 240;
          v16 = *(unsigned __int16 *)(BugCheckParameter2[0] + 240);
          if ( *a3 >= v16 )
          {
            v17 = 0;
            *a3 = v16;
          }
          else
          {
            v17 = *(_WORD *)(BugCheckParameter2[0] + 240);
            *v15 = *(_WORD *)a3;
          }
          AlpcpGetDataFromMessage((_KTHREAD *)BugCheckParameter2[0], a2, PreviousMode);
          if ( v17 )
          {
            *v15 = v17;
          }
        }
      }
    }
    else
    {
      RemoteView = -1073741790;
    }
    AlpcpUnlockMessage(BugCheckParameter2[0]);
    return (unsigned int)RemoteView;
  }
  if ( (*(_DWORD *)(v9 + 416) & 0x10) != 0 || v10 == -1073740031 )
  {
    return (unsigned int)-1073741759;
  }
  return (unsigned int)RemoteView;
}

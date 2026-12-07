/*
 * XREFs of PopWin32kActivatorWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopOkayToQueueNextWorkItem
 *     PopReleaseRwLock
 */

_QWORD *PopWin32kActivatorWorker()
{
  __int64 v0; // rbx
  __int64 v1; // rax
  __int64 v2; // rbx
  wchar_t *v3; // rax
  __int64 v5; // [rsp+28h] [rbp-58h]
  __int128 v6; // [rsp+40h] [rbp-40h] BYREF
  __int128 v7; // [rsp+50h] [rbp-30h]
  __int128 v8; // [rsp+60h] [rbp-20h]
  __int64 v9; // [rsp+70h] [rbp-10h]
  int v10; // [rsp+98h] [rbp+18h] BYREF

  v10 = 0;
  v9 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopWin32kPowerRequestStatus);
LABEL_2:
  v0 = 0LL;
  do
  {
    if ( *((_DWORD *)&PopWin32kPowerRequestStatus + v0 + 6) && !*((_BYTE *)&PopWin32kPowerRequestStatus + v0 + 152) )
    {
LABEL_15:
      PopReleaseRwLock((signed __int64 *)&PopWin32kPowerRequestStatus);
      v9 = 0LL;
      v3 = PopWin32kRequestQueueTypeStrings[v0];
      v6 = 0x12C00000001uLL;
      v7 = (unsigned __int64)v3;
      LODWORD(v5) = 0;
      v8 = 0LL;
      if ( (int)Pdcv2ActivationClientActivate(
                  qword_140F13C70,
                  (__int64)&v6,
                  v0,
                  1LL,
                  (__int64)L"RequestQueue",
                  v5,
                  (__int64)(&PopWin32kPowerRequestStatus + v0 + 23),
                  (__int64)&v10) < 0 )
      {
        *(&PopWin32kPowerRequestStatus + v0 + 23) = 0LL;
      }
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopWin32kPowerRequestStatus);
      *((_BYTE *)&PopWin32kPowerRequestStatus + v0 + 152) = 1;
      goto LABEL_2;
    }
    v0 = (unsigned int)(v0 + 1);
  }
  while ( (unsigned int)v0 < 0x20 );
  if ( (_DWORD)v0 != 32 )
  {
    goto LABEL_15;
  }
  v1 = 0LL;
  while ( 1 )
  {
    if ( !*((_DWORD *)&PopWin32kPowerRequestStatus + v1 + 6) && *((_BYTE *)&PopWin32kPowerRequestStatus + v1 + 152) )
    {
LABEL_11:
      v2 = (unsigned int)v1;
      if ( *(&PopWin32kPowerRequestStatus + v1 + 23) )
      {
        PopReleaseRwLock((signed __int64 *)&PopWin32kPowerRequestStatus);
        Pdcv2ActivationClientDeactivate(*(&PopWin32kPowerRequestStatus + v2 + 23));
        *(&PopWin32kPowerRequestStatus + v2 + 23) = 0LL;
        PopAcquireRwLockExclusive((struct _KTHREAD *)&PopWin32kPowerRequestStatus);
      }
      *((_BYTE *)&PopWin32kPowerRequestStatus + v2 + 152) = 0;
      goto LABEL_2;
    }
    v1 = (unsigned int)(v1 + 1);
    if ( (_DWORD)v1 == 32 )
    {
      break;
    }
    if ( (unsigned int)v1 >= 0x20 )
    {
      goto LABEL_11;
    }
  }
  PopOkayToQueueNextWorkItem((__int64)&unk_140F13E18);
  return PopReleaseRwLock((signed __int64 *)&PopWin32kPowerRequestStatus);
}

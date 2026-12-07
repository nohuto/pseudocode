/*
 * XREFs of ?DxgKrnlTelemetryGlobal_LogTelemetryEvent@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char DxgKrnlTelemetryGlobal_LogTelemetryEvent(void)
{
  char v0; // bl
  unsigned int v1; // ecx
  unsigned int v2; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_14016AB90, &LockHandle);
  v1 = dword_14016AB80;
  if ( (__int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - g_DxgKrnlTelemetryProviderGlobal) <= 600000000 )
  {
    if ( (unsigned int)dword_14016AB80 >= 0x3E8 )
    {
      goto LABEL_11;
    }
    v1 = dword_14016AB80 + 1;
  }
  else
  {
    if ( !dword_14016AB80 )
    {
      goto LABEL_9;
    }
    v2 = 10000000 * ((*(_QWORD *)&SharedUserData.SystemTime.LowPart - g_DxgKrnlTelemetryProviderGlobal) / 60LL);
    if ( dword_14016AB80 <= v2 )
    {
      dword_14016AB80 = 0;
LABEL_10:
      v0 = 1;
      goto LABEL_11;
    }
    v1 = dword_14016AB80 - v2;
  }
  dword_14016AB80 = v1;
LABEL_9:
  if ( v1 < 0x3E8 )
  {
    goto LABEL_10;
  }
LABEL_11:
  g_DxgKrnlTelemetryProviderGlobal = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v0;
}

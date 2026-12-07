/*
 * XREFs of PciProcessControllerActionQueue
 * Callers:
 *     PciProcessHotPlugQueues
 * Callees:
 *     _guard_dispatch_icall
 *     PciDebugDumpHotPlugAction
 *     PciHandleHotPlugCommandFailure
 *     PciProcessHotPlugCommand
 */

char __fastcall PciProcessControllerActionQueue(__int64 *a1)
{
  __int64 *v1; // r14
  char v3; // bp
  unsigned int *v4; // rbx
  int v6; // r8d
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned int *v10; // r9
  _QWORD *v11; // rcx
  void **v12; // rax
  __int64 v13; // rcx
  void (__fastcall *v14)(_QWORD, _QWORD); // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
LABEL_2:
  while ( 1 )
  {
    v4 = (unsigned int *)*v1;
    if ( (__int64 *)*v1 == v1 || *((_BYTE *)a1 + 32) )
    {
      return v3;
    }
    v3 = 1;
    if ( *a1 )
    {
      v6 = *(_DWORD *)(*(_QWORD *)*a1 + 324LL);
    }
    else
    {
      v6 = 255;
    }
    PciDebugDumpHotPlugAction(*v1, "PciProcessControllerActionQueue - bus : %x", v6);
    while ( !*((_BYTE *)v4 + 36) )
    {
      v8 = v4[14];
      if ( (unsigned int)v8 >= 6 )
      {
        break;
      }
      v9 = 3 * v8;
      v10 = &v4[6 * v8 + 16];
      if ( !*v10 )
      {
        break;
      }
      if ( PciProcessHotPlugCommand((__int64)a1, *((_QWORD *)v4 + 3), v7, v10) )
      {
        LOBYTE(v4[2 * v9 + 20]) = 1;
        *((_BYTE *)a1 + 32) = 1;
        goto LABEL_2;
      }
      ++v4[14];
    }
    v11 = *(_QWORD **)v4;
    if ( *(unsigned int **)(*(_QWORD *)v4 + 8LL) != v4 || (v12 = (void **)*((_QWORD *)v4 + 1), *v12 != v4) )
    {
      __fastfail(3u);
    }
    *v12 = v11;
    v11[1] = v12;
    if ( *((_BYTE *)v4 + 36) )
    {
      PciHandleHotPlugCommandFailure((__int64)v4);
    }
    v13 = *((_QWORD *)v4 + 3);
    if ( v13 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v13 + 56), &LockHandle);
      *(_BYTE *)(*((_QWORD *)v4 + 3) + 64LL) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v14 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v4 + 5);
    if ( v14 )
    {
      v14(*((_QWORD *)v4 + 3), *((_QWORD *)v4 + 6));
    }
    ExFreePoolWithTag(v4, 'BicP');
  }
}

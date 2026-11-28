/*
 * XREFs of PciProcessControllerActionQueue @ 0x1400147C0
 * Callers:
 *     PciProcessHotPlugQueues @ 0x14001520C (PciProcessHotPlugQueues.c)
 * Callees:
 *     PciDebugDumpHotPlugAction @ 0x140014AB0 (PciDebugDumpHotPlugAction.c)
 *     PciProcessHotPlugCommand @ 0x140014E08 (PciProcessHotPlugCommand.c)
 *     PciHandleHotPlugCommandFailure @ 0x14003418C (PciHandleHotPlugCommandFailure.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

char __fastcall PciProcessControllerActionQueue(_BYTE *a1)
{
  _QWORD *v1; // r14
  char v3; // bp
  _DWORD *v4; // rbx
  int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rsi
  _QWORD *v9; // rcx
  void **v10; // rax
  __int64 v11; // rcx
  void (__fastcall *v12)(_QWORD, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = a1 + 8;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
LABEL_2:
  while ( 1 )
  {
    v4 = (_DWORD *)*v1;
    if ( (_QWORD *)*v1 == v1 || a1[32] )
      return v3;
    v3 = 1;
    if ( *(_QWORD *)a1 )
      v6 = *(_DWORD *)(**(_QWORD **)a1 + 324LL);
    else
      v6 = 255;
    PciDebugDumpHotPlugAction(*v1, "PciProcessControllerActionQueue - bus : %x", v6);
    while ( !*((_BYTE *)v4 + 36) )
    {
      v7 = (unsigned int)v4[14];
      if ( (unsigned int)v7 >= 6 )
        break;
      v8 = 3 * v7;
      if ( !v4[6 * v7 + 16] )
        break;
      if ( (unsigned __int8)PciProcessHotPlugCommand(a1, *((_QWORD *)v4 + 3)) )
      {
        LOBYTE(v4[2 * v8 + 20]) = 1;
        a1[32] = 1;
        goto LABEL_2;
      }
      ++v4[14];
    }
    v9 = *(_QWORD **)v4;
    if ( *(_DWORD **)(*(_QWORD *)v4 + 8LL) != v4 || (v10 = (void **)*((_QWORD *)v4 + 1), *v10 != v4) )
      __fastfail(3u);
    *v10 = v9;
    v9[1] = v10;
    if ( *((_BYTE *)v4 + 36) )
      PciHandleHotPlugCommandFailure(v4);
    v11 = *((_QWORD *)v4 + 3);
    if ( v11 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 56), &LockHandle);
      *(_BYTE *)(*((_QWORD *)v4 + 3) + 64LL) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v12 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v4 + 5);
    if ( v12 )
      v12(*((_QWORD *)v4 + 3), *((_QWORD *)v4 + 6));
    ExFreePoolWithTag(v4, 0x42696350u);
  }
}

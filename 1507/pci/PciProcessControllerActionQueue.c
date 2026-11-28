/*
 * XREFs of PciProcessControllerActionQueue @ 0x1C0005EC8
 * Callers:
 *     PciProcessHotPlugQueues @ 0x1C0005DF0 (PciProcessHotPlugQueues.c)
 * Callees:
 *     PciProcessHotPlugCommand @ 0x1C0005FCC (PciProcessHotPlugCommand.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     PciHandleHotPlugCommandFailure @ 0x1C0013E44 (PciHandleHotPlugCommandFailure.c)
 */

char __fastcall PciProcessControllerActionQueue(__int64 a1)
{
  void **v2; // r14
  char v3; // bp
  _DWORD *v5; // rbx
  unsigned int v6; // edi
  _QWORD *v7; // rcx
  void **v8; // rax
  __int64 v9; // rcx
  void (__fastcall *v10)(_QWORD, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (void **)(a1 + 8);
  v3 = 0;
LABEL_2:
  while ( *v2 != v2 && !*(_BYTE *)(a1 + 32) )
  {
    v5 = *v2;
    v3 = 1;
    while ( 1 )
    {
      v6 = v5[14];
      if ( *((_BYTE *)v5 + 36) || v6 >= 6 || !v5[4 * v6 + 16 + 2 * v6] )
        break;
      if ( (unsigned __int8)PciProcessHotPlugCommand(a1, *((_QWORD *)v5 + 3)) )
      {
        LOBYTE(v5[6 * v6 + 20]) = 1;
        *(_BYTE *)(a1 + 32) = 1;
        goto LABEL_2;
      }
      ++v5[14];
    }
    v7 = *(_QWORD **)v5;
    v8 = (void **)*((_QWORD *)v5 + 1);
    if ( *(_DWORD **)(*(_QWORD *)v5 + 8LL) != v5 || *v8 != v5 )
      __fastfail(3u);
    *v8 = v7;
    v7[1] = v8;
    if ( *((_BYTE *)v5 + 36) )
      PciHandleHotPlugCommandFailure(v5);
    v9 = *((_QWORD *)v5 + 3);
    if ( v9 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 56), &LockHandle);
      *(_BYTE *)(*((_QWORD *)v5 + 3) + 64LL) = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    v10 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v5 + 5);
    if ( v10 )
      v10(*((_QWORD *)v5 + 3), *((_QWORD *)v5 + 6));
    ExFreePoolWithTag(v5, 0x42696350u);
  }
  return v3;
}

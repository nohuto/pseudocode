/*
 * XREFs of ?PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000C344
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140024700 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmDeviceUsageNotification(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  int v6; // edi
  char v7; // r15
  KIRQL v8; // r9
  __int64 v9; // rax
  __int64 v10; // rax
  volatile signed __int32 *v11; // rdx
  int v12; // r8d

  v2 = *((_QWORD *)a1 + 8);
  v4 = *((_QWORD *)a2 + 23);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), a2);
  v6 = *((_DWORD *)a2 + 12);
  if ( v6 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
    if ( *(_BYTE *)(v4 + 8)
      && ((*(_QWORD *)(v2 + 528) & 0x40) != 0
       || *(_QWORD *)(v2 + 544) == CLUSDISK_OWNER_GUID && *(_QWORD *)(v2 + 552) == 0xAFD277CBD217D7BFuLL) )
    {
      v6 = -1073741637;
    }
    KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
    if ( v6 >= 0 )
    {
      v7 = 0;
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
      switch ( *(_DWORD *)(v4 + 16) )
      {
        case 1:
          v10 = 592LL;
          break;
        case 2:
          v10 = 596LL;
          break;
        case 3:
          v10 = 600LL;
          break;
        default:
          if ( *(_DWORD *)(v4 + 16) == 4 && *(_BYTE *)(v4 + 8) )
          {
            v9 = *(_QWORD *)(v2 + 8);
            *(_BYTE *)(v2 + 604) = 1;
            *(_DWORD *)(*(_QWORD *)(v2 + 8) + 48LL) = *(_DWORD *)(v9 + 48) | 0x400000;
          }
LABEL_25:
          KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v8);
          if ( v7 )
            IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v2 + 24));
          goto LABEL_27;
      }
      v11 = (volatile signed __int32 *)(v10 + v2);
      if ( v10 + v2 )
      {
        v12 = *(_DWORD *)(v2 + 592) + *(_DWORD *)(v2 + 596) + *(_DWORD *)(v2 + 600);
        if ( *(_BYTE *)(v4 + 8) )
        {
          if ( !v12 )
          {
            v7 = 1;
            *((_DWORD *)a1 + 12) &= ~0x2000u;
          }
          _InterlockedIncrement(v11);
        }
        else
        {
          if ( v12 == 1 )
          {
            v7 = 1;
            *((_DWORD *)a1 + 12) |= 0x2000u;
          }
          _InterlockedDecrement(v11);
        }
      }
      goto LABEL_25;
    }
  }
LABEL_27:
  *((_DWORD *)a2 + 12) = v6;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v6;
}

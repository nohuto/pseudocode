/*
 * XREFs of USBPORT_Core_TimeoutAllTransfers @ 0x180013B30
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x180013F30 (USBPORT_DM_TimerDpc.c)
 * Callees:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_ReleaseEpListLock @ 0x180012990 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_Core_CheckTimeout @ 0x180013E70 (USBPORT_Core_CheckTimeout.c)
 */

void __fastcall USBPORT_Core_TimeoutAllTransfers(__int64 a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v3; // al
  ULONG_PTR v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // r15
  _QWORD *v8; // r14
  int v9; // ebp
  __int64 v10; // rdx
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // r13
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  KIRQL v23; // [rsp+60h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x4F444648uLL, 0LL);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4608));
  *(_DWORD *)(v1 + 4616) = 1;
  v4 = *(_QWORD *)(a1 + 64);
  v23 = v3;
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32);
    v6 = *(_QWORD *)(v4 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 812936532;
    *(_QWORD *)(v5 + v6 + 8) = 0LL;
    *(_QWORD *)(v5 + v6 + 16) = 0LL;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  v7 = (_QWORD *)(v4 + 4432);
  v8 = *(_QWORD **)(v4 + 4432);
  v9 = *(_DWORD *)(v4 + 1328) & 0x10;
  while ( v8 != v7 )
  {
    v10 = *(_QWORD *)(a1 + 64);
    v11 = v8 - 2;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
      v13 = *(_QWORD *)(v10 + 40);
      v12 *= 32LL;
      *(_DWORD *)(v12 + v13) = 846490964;
      *(_QWORD *)(v12 + v13 + 8) = v8;
      *(_QWORD *)(v12 + v13 + 16) = 0LL;
      *(_QWORD *)(v12 + v13 + 24) = v11;
    }
    if ( *((_DWORD *)v11 + 12) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v8 - 2), 0x43787254uLL, 0LL);
    if ( (*((_DWORD *)v11 + 27) & 0x40) == 0 )
    {
      v14 = USBPORT_EndpointFromHandle(v11[55]);
      v15 = *((_DWORD *)v11 + 28);
      v16 = v14;
      if ( v15 == 7 )
      {
        if ( ((unsigned __int8)USBPORT_Core_CheckTimeout(a1, v11 + 17) || v9 || (*(_DWORD *)(v16 + 32) & 0x800) != 0)
          && *((_DWORD *)v11 + 13) != 2 )
        {
          _InterlockedOr((volatile signed __int32 *)v11 + 27, 0x40u);
          USBPORT_Core_iCancelPriorityTransfer(a1, (__int64)(v8 - 2));
          v17 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v17 + 40) )
          {
            v18 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32);
            v19 = *(_QWORD *)(v17 + 40);
            v20 = 32 * v18;
            *(_DWORD *)(v20 + v19) = 863268180;
            *(_QWORD *)(v20 + v19 + 8) = v11 + 17;
LABEL_26:
            *(_QWORD *)(v20 + v19 + 24) = v11;
            *(_QWORD *)(v20 + v19 + 16) = 0LL;
          }
        }
      }
      else if ( (v15 == 14 || v15 == 4) && (v9 || (*(_DWORD *)(v14 + 32) & 0x800) != 0) && *((_DWORD *)v11 + 13) != 2 )
      {
        _InterlockedOr((volatile signed __int32 *)v11 + 27, 0x40u);
        USBPORT_Core_iCancelPriorityTransfer(a1, (__int64)(v8 - 2));
        v21 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v21 + 40) )
        {
          v22 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32);
          v19 = *(_QWORD *)(v21 + 40);
          v20 = 32 * v22;
          *(_DWORD *)(v20 + v19) = 880045396;
          *(_QWORD *)(v20 + v19 + 8) = 0LL;
          goto LABEL_26;
        }
      }
    }
    v8 = (_QWORD *)*v8;
  }
  USBPORT_ReleaseEpListLock(a1, v23);
}

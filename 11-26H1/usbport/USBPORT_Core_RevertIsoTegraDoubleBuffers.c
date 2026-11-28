/*
 * XREFs of USBPORT_Core_RevertIsoTegraDoubleBuffers @ 0x1800338B8
 * Callers:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x180018F20 (USBPORT_ProcessURB.c)
 * Callees:
 *     memmove @ 0x1800454C0 (memmove.c)
 */

void __fastcall USBPORT_Core_RevertIsoTegraDoubleBuffers(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r14
  _QWORD *v4; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rax
  KIRQL v9; // r8
  __int64 v10; // rax
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rsi

  v2 = (_QWORD *)(a1 + 416);
  v4 = *(_QWORD **)(a1 + 416);
  v6 = v4 - 1;
  while ( 1 )
  {
    v14 = *v4 - 8LL;
    if ( v2 == v4 )
      break;
    if ( !*(_DWORD *)(a2 + 448) && *(_DWORD *)(a1 + 196) )
      memmove((void *)v6[3], (const void *)v6[5], *((unsigned int *)v6 + 8));
    v7 = *v4;
    if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v8 = (_QWORD *)v6[2], (_QWORD *)*v8 != v4) )
LABEL_15:
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    v9 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(a2 + 24));
    v10 = *(_QWORD *)(a2 + 24);
    if ( *((_BYTE *)v6 + 48) )
    {
      v11 = *(_QWORD **)(v10 + 16);
      if ( *v11 != v10 + 8 )
        goto LABEL_15;
      *v4 = v10 + 8;
      v4[1] = v11;
      *v11 = v4;
      *(_QWORD *)(v10 + 16) = v4;
    }
    else
    {
      v12 = *(_QWORD **)(v10 + 32);
      v13 = v10 + 24;
      if ( *v12 != v13 )
        goto LABEL_15;
      *v4 = v13;
      v4[1] = v12;
      *v12 = v4;
      *(_QWORD *)(v13 + 8) = v4;
    }
    KeReleaseSpinLock(*(PKSPIN_LOCK *)(a2 + 24), v9);
    v6 = (_QWORD *)v14;
    v4 = (_QWORD *)(v14 + 8);
  }
}

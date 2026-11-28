/*
 * XREFs of USBPORT_Core_UsbIocDpc_Worker @ 0x180015B90
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x180001740 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Xdpc_End @ 0x180002AC0 (USBPORT_Xdpc_End.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x180003D50 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Core_InitTimeout @ 0x180005E80 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x18000D1A8 (USBPORT_Core_iClearTTBufferComplete.c)
 *     USBPORT_TxReleaseLock @ 0x18000DEA0 (USBPORT_TxReleaseLock.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x180015720 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1800161D0 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_IsLinked @ 0x180023668 (USBPORT_IsLinked.c)
 *     USBPORT_ClearTtBuffer @ 0x180027620 (USBPORT_ClearTtBuffer.c)
 */

void __fastcall USBPORT_Core_UsbIocDpc_Worker(_QWORD *Object, ULONG_PTR a2, KIRQL a3)
{
  __int64 v3; // r15
  KIRQL v4; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 *v10; // rdx
  __int64 v11; // r8
  bool v12; // zf
  __int64 v13; // rdx
  ULONG_PTR v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  _QWORD **v20; // r14
  _DWORD *v21; // r13
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  ULONG_PTR v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rcx
  ULONG_PTR v27; // r12
  ULONG_PTR v28; // rdi
  KIRQL v29; // al
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  ULONG_PTR v37; // r10
  __int64 v38; // rax
  _QWORD *v39; // rcx
  ULONG_PTR *v40; // rax
  ULONG_PTR v41; // rax
  _QWORD *v42; // r8
  _QWORD *v43; // r12
  __int64 v44; // rdx
  __int64 *v45; // rcx
  __int64 *v46; // r8
  __int64 *v47; // r11
  __int64 **v48; // rax
  __int64 v49; // rcx
  _QWORD *v50; // rax
  _QWORD *v51; // rax
  int v52; // eax
  int v53; // edi
  __int64 v54; // [rsp+70h] [rbp+8h]
  KIRQL v55; // [rsp+80h] [rbp+18h]

  v55 = a3;
  v3 = Object[8];
  v4 = a3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  USBPORT_Core_InitTimeout((__int64)Object, a2 + 152, a2, *(_DWORD *)(a2 + 312));
  v7 = Object[8];
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
    v9 = *(_QWORD *)(v7 + 40);
    v8 *= 32LL;
    v10 = (__int64 *)(v3 + 4432);
    *(_DWORD *)(v8 + v9) = 812081784;
    *(_QWORD *)(v8 + v9 + 8) = a2;
    *(_QWORD *)(v8 + v9 + 16) = Object;
    *(_QWORD *)(v8 + v9 + 24) = v3 + 4432;
  }
  else
  {
    v10 = (__int64 *)(v3 + 4432);
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  v11 = *v10;
  v12 = *v10 == (_QWORD)v10;
  v13 = Object[8];
  if ( v12 )
  {
    if ( *(_QWORD *)(v13 + 40) )
    {
      v35 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
      v36 = *(_QWORD *)(v13 + 40);
      v35 *= 32LL;
      *(_DWORD *)(v35 + v36) = 828859000;
      *(_QWORD *)(v35 + v36 + 8) = a2;
      *(_QWORD *)(v35 + v36 + 16) = Object;
      *(_QWORD *)(v35 + v36 + 24) = 0LL;
    }
    v14 = 0LL;
  }
  else
  {
    v14 = v11 - 16;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
      v16 = *(_QWORD *)(v13 + 40);
      v15 *= 32LL;
      *(_DWORD *)(v15 + v16) = 845636216;
      *(_QWORD *)(v15 + v16 + 8) = v14;
      *(_QWORD *)(v15 + v16 + 16) = Object;
      *(_QWORD *)(v15 + v16 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v14 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v14, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v14;
  v17 = Object[8];
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32);
    v19 = *(_QWORD *)(v17 + 40);
    v18 *= 32LL;
    *(_DWORD *)(v18 + v19) = 811822921;
    *(_QWORD *)(v18 + v19 + 8) = 0LL;
    *(_QWORD *)(v18 + v19 + 16) = 0LL;
    *(_QWORD *)(v18 + v19 + 24) = a2;
  }
  v20 = (_QWORD **)(v3 + 4392);
  v21 = (_DWORD *)(a2 + 152);
  while ( 1 )
  {
    v22 = *v20;
    if ( *v20 == v20 )
      break;
    if ( (_QWORD **)v22[1] != v20 || (v23 = (_QWORD *)*v22, *(_QWORD **)(*v22 + 8LL) != v22) )
LABEL_58:
      __fastfail(3u);
    *v20 = v23;
    v24 = (ULONG_PTR)(v22 - 37);
    v23[1] = v20;
    *v22 = 0LL;
    v22[1] = 0LL;
    v25 = Object[8];
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v26 = 828600137;
      *(_QWORD *)(v26 + 8) = 0LL;
      *(_QWORD *)(v26 + 16) = *(int *)(v24 + 216);
      *(_QWORD *)(v26 + 24) = v24;
    }
    if ( *(_DWORD *)(v24 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v24, 0x43787254uLL, 0LL);
    v27 = v24 + 312;
    if ( *(_QWORD *)(v24 + 312) && *(_QWORD *)(v24 + 320) )
    {
      v37 = USBPORT_EndpointFromHandle(*(_QWORD *)(v24 + 440));
      v54 = v37;
      v38 = *(_QWORD *)v27;
      if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 )
        goto LABEL_58;
      v39 = *(_QWORD **)(v24 + 320);
      if ( *v39 != v27 )
        goto LABEL_58;
      *v39 = v38;
      *(_QWORD *)(v38 + 8) = v39;
      v40 = *(ULONG_PTR **)(v37 + 400);
      if ( *v40 != v37 + 392 )
        goto LABEL_58;
      *(_QWORD *)(v24 + 320) = v40;
      *(_QWORD *)v27 = v37 + 392;
      *v40 = v27;
      v41 = v37 + 376;
      *(_QWORD *)(v37 + 400) = v27;
      v42 = *(_QWORD **)(v37 + 376);
      while ( 1 )
      {
        v43 = v42;
        if ( v42 == (_QWORD *)v41 )
          break;
        v24 = (ULONG_PTR)(v42 - 39);
        if ( !(unsigned __int8)USBPORT_IsLinked(v42 - 2) )
          break;
        v47 = (__int64 *)*v45;
        if ( *(__int64 **)(*v45 + 8) != v45 )
          goto LABEL_58;
        v48 = *(__int64 ***)(v24 + 304);
        if ( *v48 != v45 )
          goto LABEL_58;
        *v48 = v47;
        v47[1] = (__int64)v48;
        *v45 = 0LL;
        *(_QWORD *)(v24 + 304) = 0LL;
        v49 = *v46;
        v42 = (_QWORD *)v49;
        if ( *(_QWORD **)(v49 + 8) != v43 )
          goto LABEL_58;
        v50 = *(_QWORD **)(v24 + 320);
        if ( (_QWORD *)*v50 != v43 )
          goto LABEL_58;
        *v50 = v49;
        *(_QWORD *)(v49 + 8) = v50;
        v51 = *(_QWORD **)(v44 + 8);
        if ( *v51 != v44 )
          goto LABEL_58;
        v43[1] = v51;
        *v43 = v44;
        *v51 = v43;
        v41 = v37 + 376;
        *(_QWORD *)(v44 + 8) = v43;
      }
      v52 = *(_DWORD *)(v37 + 96);
      if ( v52 == 12 || v52 == 14 )
      {
        USBPORT_iSetGlobalEndpointState((__int64)Object, v37, 22LL);
        USBPORT_TxReleaseLock((__int64)Object, a2, v55);
        v53 = USBPORT_ClearTtBuffer(Object, *(_QWORD *)(v24 + 256), v54, 0LL);
        v55 = USBPORT_TxAcquireLock((__int64)Object, a2);
        v4 = v55;
        if ( v53 != 259 )
          USBPORT_Core_iClearTTBufferComplete((__int64)Object, v54, 0);
      }
      else
      {
        v4 = v55;
      }
    }
    else
    {
      USBPORT_Core_iIrpCsqCompleteDoneTransfer(Object);
      v28 = Object[8];
      if ( *(_DWORD *)v28 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v28, 0x4F444648uLL, 0LL);
      v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v28 + 4608));
      *(_DWORD *)(v28 + 4616) = 1;
      v4 = v29;
      v55 = v29;
      *(_DWORD *)(a2 + 296) = 1;
    }
    if ( *v21 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, a2 + 152, 0x6F6D7455uLL, 0LL);
    v30 = MEMORY[0xFFFFF78000000320];
    v31 = Object[8];
    if ( *(_QWORD *)(v31 + 40) )
    {
      v32 = 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32))
          + *(_QWORD *)(v31 + 40);
      *(_QWORD *)(v32 + 8) = SHIDWORD(v30);
      *(_QWORD *)(v32 + 16) = (unsigned int)v30;
      *(_DWORD *)v32 = 1265593716;
      *(_QWORD *)(v32 + 24) = v21;
    }
    v33 = *(_DWORD *)(a2 + 168);
    if ( v33 && v33 != 2 && v30 > *(_QWORD *)(a2 + 192) )
    {
      *(_DWORD *)(a2 + 168) = 2;
      USBPORT_Xdpc_iSignal((__int64)Object, a2);
      USBPORT_TxReleaseLock((__int64)Object, a2, v4);
      goto LABEL_29;
    }
  }
  KeSetEvent((PRKEVENT)(v3 + 4408), 0, 0);
  *(_DWORD *)(a2 + 296) = 0;
  v34 = Object[8];
  if ( *(_DWORD *)v34 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v34 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v34 + 4608), v4);
  USBPORT_Core_FlushCompletedAborts(Object, a2);
LABEL_29:
  USBPORT_Xdpc_End((__int64)Object, a2);
}

/*
 * XREFs of ParentResetOrCyclePort @ 0x140001AF0
 * Callers:
 *     DispatchFdoInternalDeviceControl @ 0x140001F44 (DispatchFdoInternalDeviceControl.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_ @ 0x140008434 (WPP_RECORDER_SF_.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x14000E834 (NotifyPdosOfSurprisePowerOn.c)
 *     CallNextDriverSync @ 0x140027F40 (CallNextDriverSync.c)
 */

__int64 __fastcall ParentResetOrCyclePort(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v4; // rbx
  char v7; // r13
  unsigned int v8; // esi
  __int64 v9; // rbx
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // r14
  KIRQL v12; // al
  bool v13; // zf
  int v14; // edx
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  char v17; // r14
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned int *v21; // rcx
  unsigned int i; // edx
  __int64 v23; // rax
  unsigned int v24; // eax
  __int64 v25; // rdx
  KIRQL v26; // r9
  unsigned int *v27; // rdx
  unsigned int j; // r8d
  __int64 v29; // rcx
  __int64 ***v30; // rax
  __int64 **v31; // rcx
  _QWORD *v32; // rcx
  __int64 *v33; // rbx
  __int64 *v34; // rax
  _IRP *v35; // rbx
  __int64 *v37; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v38; // [rsp+38h] [rbp-8h]
  int v39; // [rsp+80h] [rbp+40h] BYREF
  KIRQL v40; // [rsp+90h] [rbp+50h]
  __int64 v41; // [rsp+98h] [rbp+58h]

  v39 = 0;
  v4 = 632LL;
  v7 = 1;
  v8 = -1073741823;
  if ( a3 != 2228255 )
    v4 = 608LL;
  v9 = a1 + v4;
  v10 = (KSPIN_LOCK *)(a1 + 584);
  v11 = 624LL;
  if ( a3 != 2228255 )
    v11 = 604LL;
  v41 = v11;
  v12 = KeAcquireSpinLockRaiseToDpc(v10);
  v13 = *(_BYTE *)(v11 + a1) == 0;
  LOBYTE(v14) = v12;
  v40 = v12;
  if ( v13 )
  {
    *(_BYTE *)(v11 + a1) = 1;
    v17 = 1;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v14, 8, 57, (__int64)&WPP_67f943e5aefd342b55897d48a43d0d27_Traceguids);
      LOBYTE(v14) = v40;
    }
    v8 = 259;
    *(_BYTE *)(a2[23] + 3LL) |= 1u;
    v15 = a2 + 21;
    v16 = *(_QWORD **)(v9 + 8);
    if ( *v16 != v9 )
LABEL_33:
      __fastfail(3u);
    *v15 = v9;
    v17 = 0;
    a2[22] = v16;
    *v16 = v15;
    *(_QWORD *)(v9 + 8) = v15;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v14);
  if ( v17 )
  {
    v19 = a2[23];
    *(_OWORD *)(v19 - 72) = *(_OWORD *)v19;
    *(_OWORD *)(v19 - 56) = *(_OWORD *)(v19 + 16);
    *(_OWORD *)(v19 - 40) = *(_OWORD *)(v19 + 32);
    *(_QWORD *)(v19 - 24) = *(_QWORD *)(v19 + 48);
    *(_BYTE *)(v19 - 69) = 0;
    if ( *(_BYTE *)(a1 + 1376) == 1 )
    {
      if ( a3 == 2228231 )
      {
        v20 = a2[23];
        *(_DWORD *)(v20 - 48) = 2232243;
        *(_QWORD *)(v20 - 64) = &v39;
      }
      v21 = *(unsigned int **)(a1 + 128);
      for ( i = 0; i < *v21; v21 = *(unsigned int **)(a1 + 128) )
      {
        v23 = i++;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&v21[2 * v23 + 2] + 64LL) + 413LL) = 1;
      }
      v7 = 0;
    }
    LOBYTE(v18) = v7;
    v24 = CallNextDriverSync(a1, a2, v18);
    LOBYTE(v25) = *(_BYTE *)(a1 + 1362);
    v8 = v24;
    NotifyPdosOfSurprisePowerOn(a1, v25);
    v38 = &v37;
    v37 = (__int64 *)&v37;
    v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
    *(_BYTE *)(v41 + a1) = 0;
    if ( *(_BYTE *)(a1 + 1376) == 1 )
    {
      v27 = *(unsigned int **)(a1 + 128);
      for ( j = 0; j < *v27; ++j )
      {
        v29 = *(_QWORD *)(*(_QWORD *)&v27[2 * j + 2] + 64LL);
        if ( *(_BYTE *)(v29 + 414) == 1 )
          *(_WORD *)(v29 + 413) = 0;
        v27 = *(unsigned int **)(a1 + 128);
      }
    }
    while ( 1 )
    {
      v30 = *(__int64 ****)v9;
      if ( *(_QWORD *)v9 == v9 )
        break;
      if ( v30[1] != (__int64 **)v9 )
        goto LABEL_33;
      v31 = *v30;
      if ( (*v30)[1] != (__int64 *)v30 )
        goto LABEL_33;
      *(_QWORD *)v9 = v31;
      v31[1] = (__int64 *)v9;
      v32 = v38;
      if ( *v38 != (__int64 *)&v37 )
        goto LABEL_33;
      v30[1] = v38;
      *v30 = &v37;
      *v32 = v30;
      v38 = (__int64 **)v30;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v26);
    while ( 1 )
    {
      v33 = v37;
      if ( v37 == (__int64 *)&v37 )
        break;
      if ( (__int64 **)v37[1] != &v37 )
        goto LABEL_33;
      v34 = (__int64 *)*v37;
      if ( *(__int64 **)(*v37 + 8) != v37 )
        goto LABEL_33;
      v37 = (__int64 *)*v37;
      v34[1] = (__int64)&v37;
      v35 = (_IRP *)(v33 - 21);
      v35->IoStatus.Status = v8;
      IofCompleteRequest(v35, 0);
      UsbcReleaseRemoveLock(a1, v35);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v35, 0x20u);
    }
  }
  return v8;
}

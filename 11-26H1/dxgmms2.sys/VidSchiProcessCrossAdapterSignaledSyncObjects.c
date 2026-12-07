/*
 * XREFs of VidSchiProcessCrossAdapterSignaledSyncObjects
 * Callers:
 *     ?VidSchiProcessCrossAdapterSignaledSyncObjectsFromPassiveLevel@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     VidSchiScheduleCommandToRun
 * Callees:
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?SetToAlwaysSignaled@_VIDSCH_SYNC_OBJECT@@QEAAXPEAVHwQueueStagingList@@_N@Z
 *     __security_check_cookie
 *     memset
 *     VidSchiCompleteSignalCommmand
 *     VidSchiReleaseSyncObjectReference
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUnwaitNativeFenceWaiters
 *     VidSchiUpdateNativeFenceCurrentValue
 */

void __fastcall VidSchiProcessCrossAdapterSignaledSyncObjects(HwQueueStagingList *this, __int64 a2)
{
  __int64 ****v4; // rcx
  __int64 ***v5; // rax
  __int64 **v6; // rdx
  __int64 ***v7; // rax
  _QWORD *v8; // rdx
  char v9; // r15
  __int64 v10; // r8
  __int64 *v11; // rax
  __int64 *v12; // rcx
  __int64 *v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 **v24; // [rsp+40h] [rbp-C0h]
  _QWORD v25[4]; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v26; // [rsp+68h] [rbp-98h]
  _QWORD v27[142]; // [rsp+70h] [rbp-90h] BYREF

  memset(v27, 0, sizeof(v27));
  v24 = &v23;
  v26 = 0;
  v23 = (__int64 *)&v23;
  v25[0] = a2 + 3424;
  AcquireSpinLock::Acquire((Acquire *)v25);
  v4 = (__int64 ****)(a2 + 3408);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == (__int64 ***)v4 )
    {
      break;
    }
    if ( v5[1] != (__int64 **)v4
      || (v6 = *v5, (*v5)[1] != (__int64 *)v5)
      || (*v4 = (__int64 ***)v6,
          v6[1] = (__int64 *)v4,
          *v5 = 0LL,
          v5[1] = 0LL,
          v7 = v5 + 2,
          v8 = v24,
          *v24 != (__int64 *)&v23) )
    {
LABEL_6:
      __fastfail(3u);
    }
    v7[1] = v24;
    *v7 = &v23;
    *v8 = v7;
    --*(_DWORD *)(a2 + 3440);
    v24 = (__int64 **)v7;
  }
  v9 = *(_BYTE *)(a2 + 3444);
  *(_BYTE *)(a2 + 3444) = 0;
  AcquireSpinLock::Release((AcquireSpinLock *)v25);
  while ( 1 )
  {
    v11 = v23;
    if ( v23 == (__int64 *)&v23 )
    {
      break;
    }
    if ( (__int64 **)v23[1] != &v23 )
    {
      goto LABEL_6;
    }
    v12 = (__int64 *)*v23;
    if ( *(__int64 **)(*v23 + 8) != v23 )
    {
      goto LABEL_6;
    }
    v23 = (__int64 *)*v23;
    v12[1] = (__int64)&v23;
    v13 = v11 - 39;
    *v11 = 0LL;
    v11[1] = 0LL;
    v14 = *(_QWORD *)(a2 + 272);
    switch ( *((_DWORD *)v11 - 66) )
    {
      case 2:
        memset(v27, 0, sizeof(v27));
        LODWORD(v27[0]) = 895576406;
        LODWORD(v27[6]) = 5;
        v27[11] = v14;
        if ( *((_BYTE *)v13 + 28) )
        {
          v21 = *(_QWORD *)(v13[43] + 32);
        }
        else
        {
          v21 = v13[10];
        }
        v27[68] = v21;
        v27[36] = v13;
        HIDWORD(v27[35]) = 1;
        VidSchiCompleteSignalCommmand(this, (__int64)v27, 0);
        break;
      case 4:
      case 5:
        if ( *(_BYTE *)(v13[43] + 48) )
        {
          _VIDSCH_SYNC_OBJECT::SetToAlwaysSignaled((_VIDSCH_SYNC_OBJECT *)v13, this, 0LL);
        }
        else
        {
          VidSchiUnwaitMonitoredFences(this, a2, 0LL);
        }
        goto LABEL_18;
      case 6:
        if ( *(_BYTE *)(v13[43] + 48) )
        {
          _VIDSCH_SYNC_OBJECT::SetToAlwaysSignaled((_VIDSCH_SYNC_OBJECT *)v13, this, 0LL);
          if ( !*(_BYTE *)(a2 + 7083) )
          {
            v15 = v13[8];
            v16 = *((unsigned int *)v13 + 20);
            v17 = v13[24];
            v22 = 1;
            VidSchiUpdateNativeFenceCurrentValue(a2, v17, 0xFFFFFFFFLL, *(_QWORD *)(v15 + 192) + v16, &v22);
          }
        }
        else
        {
          if ( !*(_BYTE *)(a2 + 7083) )
          {
            v18 = v13[8];
            v19 = *((unsigned int *)v13 + 20);
            v20 = v13[24];
            v22 = 2;
            VidSchiUpdateNativeFenceCurrentValue(a2, v20, 0LL, *(_QWORD *)(v18 + 192) + v19, &v22);
          }
          VidSchiUnwaitNativeFenceWaiters(this, (struct _VIDSCH_SYNC_OBJECT *)v13, v10, 0LL);
        }
LABEL_18:
        VidSchiReleaseSyncObjectReference((char *)v13);
        break;
    }
  }
  if ( v9 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 2576LL) & 0x800) != 0 && !*(_BYTE *)(a2 + 7083) )
    {
      v22 = 2;
      VidSchiUpdateNativeFenceCurrentValue(a2, 0LL, 0LL, 0LL, &v22);
    }
    VidSchiUnwaitMonitoredFences(this, a2, 0LL);
  }
}

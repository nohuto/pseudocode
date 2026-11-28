/*
 * XREFs of ?PmInternalIoctlQueryPartitions@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000B110
 * Callers:
 *     ?PmFilterInternalDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000C540 (-PmFilterInternalDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z @ 0x14000A064 (-PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z.c)
 */

__int64 __fastcall PmInternalIoctlQueryPartitions(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r15
  signed int v4; // edi
  __int64 v5; // r14
  KSPIN_LOCK *v6; // r12
  KIRQL v7; // bl
  __int64 v8; // r8
  KIRQL v9; // al
  _DWORD *v10; // r13
  _QWORD **v11; // r14
  KIRQL v12; // r8
  unsigned int v13; // ecx
  _QWORD *i; // rdx
  unsigned int v15; // esi
  unsigned __int64 v16; // rax
  unsigned int v17; // eax
  _QWORD *v18; // rbx
  __int64 v19; // r15
  KIRQL v21; // [rsp+80h] [rbp+8h]

  v2 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v2 + 8) >= 8u )
  {
    v5 = *((_QWORD *)a1 + 8);
    v6 = (KSPIN_LOCK *)(v5 + 112);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 112));
    v4 = PmQueueNotificationWorkItem((struct _DEVICE_EXTENSION *)v5, "PmInternalIoctlQueryPartitions", v8);
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 112), v7);
    if ( v4 >= 0 )
    {
      KeWaitForSingleObject((PVOID)(v5 + 824), Executive, 0, 0, 0LL);
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 112));
      v10 = (_DWORD *)*((_QWORD *)a2 + 3);
      v11 = (_QWORD **)(v5 + 896);
      v12 = v9;
      v21 = v9;
      v13 = 0;
      *v10 = 0;
      for ( i = *v11; i != v11; i = (_QWORD *)*i )
        *v10 = ++v13;
      v15 = -1;
      v16 = 8LL * v13;
      if ( v16 > 0xFFFFFFFF )
      {
        v4 = -1073741675;
      }
      else
      {
        v17 = v16 + 8;
        if ( v17 >= 8 )
          v15 = v17;
        v4 = v17 < 8 ? 0xC0000095 : 0;
        if ( v17 >= 8 )
        {
          if ( *(_DWORD *)(v2 + 8) >= v15 )
          {
            v18 = *v11;
            v19 = 0LL;
            if ( *v11 != v11 )
            {
              do
              {
                ObfReferenceObject((PVOID)*(v18 - 17));
                *(_QWORD *)&v10[2 * v19 + 2] = *(v18 - 17);
                v19 = (unsigned int)(v19 + 1);
                v18 = (_QWORD *)*v18;
              }
              while ( v18 != v11 );
              v12 = v21;
            }
            *((_QWORD *)a2 + 7) = v15;
          }
          else
          {
            *((_QWORD *)a2 + 7) = 8LL;
            v4 = -2147483643;
          }
        }
      }
      KeReleaseSpinLock(v6, v12);
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)v4;
}

/*
 * XREFs of ?PmSplitAndRedirectIo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x14000EEB0
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     ?PmPartitionRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_IRP@@PEAX_JK@Z @ 0x14000ED58 (-PmPartitionRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_IRP@@PEAX_JK@Z.c)
 *     ?PmDiskRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAX_JK@Z @ 0x1400241D0 (-PmDiskRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAX_JK@Z.c)
 */

__int64 __fastcall PmSplitAndRedirectIo(struct _DEVICE_EXTENSION *a1, struct _IRP *a2, struct _LIST_ENTRY *a3)
{
  __int64 v3; // r15
  _LIST_ENTRY *Flink; // r14
  _LIST_ENTRY *Blink; // r12
  int v6; // ebx
  __int64 v8; // rsi
  unsigned int v9; // edi
  char *v10; // rbp
  KSPIN_LOCK *v11; // rax
  KIRQL v12; // dl
  unsigned int v13; // r15d
  __int64 v14; // rcx
  unsigned int v15; // r15d
  _LIST_ENTRY *v17; // [rsp+30h] [rbp-58h]
  KSPIN_LOCK *SpinLock; // [rsp+38h] [rbp-50h]
  struct _DEVICE_EXTENSION *v19; // [rsp+90h] [rbp+8h]
  char v20; // [rsp+98h] [rbp+10h]
  __int64 v22; // [rsp+A8h] [rbp+20h]

  v19 = a1;
  v3 = *((_QWORD *)a2 + 23);
  Flink = a3->Flink;
  Blink = 0LL;
  v17 = 0LL;
  v6 = 0;
  v20 = 0;
  v8 = *(_QWORD *)(v3 + 24);
  v9 = *(_DWORD *)(v3 + 8);
  v22 = v3;
  v10 = (char *)(*(_QWORD *)(*((_QWORD *)a2 + 1) + 32LL) + *(unsigned int *)(*((_QWORD *)a2 + 1) + 44LL));
  if ( a3->Flink != a3 )
  {
    v11 = (KSPIN_LOCK *)((char *)a1 + 112);
    SpinLock = (KSPIN_LOCK *)((char *)a1 + 112);
    while ( 1 )
    {
      v12 = KeAcquireSpinLockRaiseToDpc(v11);
      if ( *(_BYTE *)v3 != 3 || LODWORD(Flink[3].Flink) == 1 && _bittest64((const signed __int64 *)&Flink[7], 0x3Au) )
      {
        Blink = Flink[3].Blink;
        v17 = Flink[4].Flink;
      }
      else
      {
        v20 = 1;
      }
      KeReleaseSpinLock(SpinLock, v12);
      if ( v20 )
      {
        v20 = 0;
      }
      else
      {
        if ( (__int64)Blink > v8 )
        {
          v13 = (_DWORD)Blink - v8;
          if ( v9 <= (__int64)Blink - v8 )
            v13 = v9;
          v6 = PmDiskRedirect(v19, a2, v10, v8, v13);
          if ( v6 < 0 )
            return (unsigned int)v6;
          v10 += v13;
          v8 += v13;
          v9 -= v13;
        }
        if ( !v9 )
          goto LABEL_25;
        if ( (__int64)Blink <= v8 )
        {
          v14 = v8 - (_QWORD)Blink;
          if ( v8 - (__int64)Blink < (__int64)v17 )
          {
            v15 = (_DWORD)v17 - v14;
            if ( v9 <= (__int64)v17 - v14 )
              v15 = v9;
            v6 = PmPartitionRedirect(
                   (KSPIN_LOCK *)v19,
                   (struct _PARTITION_EXTENSION *)&Flink[-8].Blink,
                   a2,
                   v10,
                   v8 - (_QWORD)Blink,
                   v15);
            if ( v6 == -1073741822 )
              v6 = PmDiskRedirect(v19, a2, v10, v8, v15);
            if ( v6 < 0 )
              return (unsigned int)v6;
            v8 += v15;
            v10 += v15;
            v9 -= v15;
            if ( !v9 )
            {
LABEL_25:
              v3 = v22;
              a1 = v19;
              break;
            }
          }
        }
      }
      Flink = Flink->Flink;
      v3 = v22;
      v11 = SpinLock;
      if ( Flink == a3 )
        goto LABEL_25;
    }
  }
  if ( !v9 || (v6 = PmDiskRedirect(a1, a2, v10, v8, v9), v6 >= 0) )
  {
    if ( *((_DWORD *)a2 + 14) != *(_DWORD *)(v3 + 8) )
      return (unsigned int)-1073741595;
  }
  return (unsigned int)v6;
}

/*
 * XREFs of ?PmDeletePartition@@YAXPEAU_PARTITION_EXTENSION@@@Z @ 0x14000D348
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x140028254 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 * Callees:
 *     <none>
 */

void __fastcall PmDeletePartition(struct _PARTITION_EXTENSION *a1)
{
  _QWORD **v2; // rdi
  _QWORD *v3; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rdx
  void *v6; // rcx

  v2 = (_QWORD **)((char *)a1 + 312);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
      break;
    v4 = *v3;
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v5 = (_QWORD *)v3[1], (_QWORD *)*v5 != v3) )
      __fastfail(3u);
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    ExFreePoolWithTag(v3, 0);
  }
  RtlFreeUnicodeString((PUNICODE_STRING)a1 + 3);
  v6 = (void *)*((_QWORD *)a1 + 10);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  ObfDereferenceObject(*((PVOID *)a1 + 2));
  IoDeleteDevice(*((PDEVICE_OBJECT *)a1 + 1));
}

/*
 * XREFs of ?PmFindPartition@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@_K1@Z @ 0x140022670
 * Callers:
 *     ?PmIoctlDsmConversionQuery@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000B294 (-PmIoctlDsmConversionQuery@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

struct _PARTITION_EXTENSION *__fastcall PmFindPartition(struct _DEVICE_EXTENSION *a1, __int64 a2, __int64 a3)
{
  char v3; // r9
  unsigned __int64 v4; // r10
  _QWORD *v5; // rcx
  _QWORD *i; // rax

  v3 = 0;
  v4 = 0LL;
  v5 = (_QWORD *)((char *)a1 + 896);
  for ( i = (_QWORD *)*v5; i != v5; i = (_QWORD *)*i )
  {
    v4 = (unsigned __int64)(i - 18);
    if ( i[4] == a2 && i[5] == a3 )
    {
      v3 = 1;
      return (struct _PARTITION_EXTENSION *)(v4 & -(__int64)(v3 != 0));
    }
  }
  return (struct _PARTITION_EXTENSION *)(v4 & -(__int64)(v3 != 0));
}

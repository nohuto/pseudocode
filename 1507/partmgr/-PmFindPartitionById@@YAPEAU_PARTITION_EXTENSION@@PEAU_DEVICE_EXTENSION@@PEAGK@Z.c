/*
 * XREFs of ?PmFindPartitionById@@YAPEAU_PARTITION_EXTENSION@@PEAU_DEVICE_EXTENSION@@PEAGK@Z @ 0x1C00098C8
 * Callers:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002850 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 *     PcNameFromGuid @ 0x1C000A788 (PcNameFromGuid.c)
 */

struct _PARTITION_EXTENSION *__fastcall PmFindPartitionById(struct _DEVICE_EXTENSION *a1, unsigned __int16 *a2)
{
  char *v2; // rsi
  char *i; // rbx
  char *v5; // rdi
  _WORD Source1[40]; // [rsp+20h] [rbp-78h] BYREF

  v2 = (char *)a1 + 576;
  for ( i = (char *)*((_QWORD *)a1 + 72); i != v2; i = *(char **)i )
  {
    memset(Source1, 0, 76);
    v5 = i - 88;
    PcNameFromGuid(i + 72, a2, Source1);
    if ( RtlCompareMemory(Source1, a2, 0x48uLL) == 72 )
      return (struct _PARTITION_EXTENSION *)v5;
  }
  return 0LL;
}

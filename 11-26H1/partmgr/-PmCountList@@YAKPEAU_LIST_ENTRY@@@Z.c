/*
 * XREFs of ?PmCountList@@YAKPEAU_LIST_ENTRY@@@Z @ 0x140004CF0
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000D140 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmCountList(struct _LIST_ENTRY *a1)
{
  struct _LIST_ENTRY *Flink; // rdx
  __int64 result; // rax

  Flink = a1->Flink;
  result = 0LL;
  while ( Flink != a1 )
  {
    Flink = Flink->Flink;
    result = (unsigned int)(result + 1);
  }
  return result;
}

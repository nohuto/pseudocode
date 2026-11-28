/*
 * XREFs of ??1CSimpleTaskItem@@AEAA@XZ @ 0x18023FF1C
 * Callers:
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18007431C (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleTaskItem::~CSimpleTaskItem(LPVOID *this)
{
  CoTaskMemFree(this[6]);
  CoTaskMemFree(this[7]);
  CoTaskMemFree(this[8]);
}

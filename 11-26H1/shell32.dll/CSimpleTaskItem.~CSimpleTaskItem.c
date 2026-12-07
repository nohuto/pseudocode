/*
 * XREFs of ??1CSimpleTaskItem@@AEAA@XZ
 * Callers:
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall CSimpleTaskItem::~CSimpleTaskItem(LPVOID *this)
{
  CoTaskMemFree(this[6]);
  CoTaskMemFree(this[7]);
  CoTaskMemFree(this[8]);
}

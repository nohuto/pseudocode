/*
 * XREFs of ?SetNewViewState@CPagedFileLayout@@UEAAJW4PICKER_VIEW_STATE@@@Z @ 0x1801621C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::SetNewViewState(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 68) = a2;
  result = 0LL;
  *(_BYTE *)(a1 + 20) = 1;
  return result;
}

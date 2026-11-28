/*
 * XREFs of ?TEST_SetMaximumRowCount@CTileLayout@@UEAAXH@Z @ 0x180161BF0
 * Callers:
 *     ?TEST_SetMaximumRowCount@CTileLayout@@W7EAAXH@Z @ 0x180161C00 (-TEST_SetMaximumRowCount@CTileLayout@@W7EAAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileLayout::TEST_SetMaximumRowCount(CTileLayout *this, int a2)
{
  *((_DWORD *)this + 8) = a2;
}

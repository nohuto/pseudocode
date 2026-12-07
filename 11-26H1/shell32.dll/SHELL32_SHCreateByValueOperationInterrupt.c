/*
 * XREFs of SHELL32_SHCreateByValueOperationInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateByValueOperationInterrupt
 */

// attributes: thunk
__int64 __fastcall SHELL32_SHCreateByValueOperationInterrupt(
        int (__fastcall ***a1)(_QWORD, GUID *, struct IConfirmationInterrupt **),
        __int64 a2,
        _QWORD *a3)
{
  return SHCreateByValueOperationInterrupt(a1, a2, a3);
}

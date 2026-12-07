/*
 * XREFs of ?SetDirtyFlags@CSecondaryWindowRepresentation@@AEAAXVDirtyFlags@@@Z
 * Callers:
 *     ?EnsureOwnedWindowVisual@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?OnSourceConstantAlphaUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?OnSWRInvalidated@CSecondaryWindowRepresentation@@UEAAXPEBV1@@Z
 *     ?OnWindowOffsetUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSecondaryWindowRepresentation::SetDirtyFlags(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = a2 | *(_DWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 24) != (_DWORD)result )
  {
    *(_DWORD *)(a1 + 24) = result;
    return (***(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 168))(*(_QWORD *)(a1 + 168), a1);
  }
  return result;
}

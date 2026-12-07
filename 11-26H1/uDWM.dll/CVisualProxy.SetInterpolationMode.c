/*
 * XREFs of ?SetInterpolationMode@CVisualProxy@@QEAAJW4Enum@MilBitmapInterpolationMode@@@Z
 * Callers:
 *     ?EnsureClientAreaVisualProxy@CWindowData@@QEAAJXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualProxy::SetInterpolationMode(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 88LL))(*(_QWORD *)(a1 + 32));
}

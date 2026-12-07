/*
 * XREFs of ?IsClockCalibrationSupported@ADAPTER_RENDER@@QEBAEXZ
 * Callers:
 *     ?EnableClockCalibration@ADAPTER_RENDER@@QEAAXE@Z
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall ADAPTER_RENDER::IsClockCalibrationSupported(ADAPTER_RENDER *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 2);
  return *(_QWORD *)(v1 + 912) && *(int *)(v1 + 2848) >= 4864;
}

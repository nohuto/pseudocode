/*
 * XREFs of ?DxgkEtwEnableCallback@@YAXKK_K@Z
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     <none>
 */

void __fastcall DxgkEtwEnableCallback()
{
  bool v0; // al

  v0 = (qword_14008C010 & 0x461C8ED7) != 0 && (qword_14008C018 & 0xFFFFFFFFB9E37128uLL) == 0;
  bTracingEnabled = v0;
}

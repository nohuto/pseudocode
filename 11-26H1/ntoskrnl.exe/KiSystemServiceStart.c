/*
 * XREFs of KiSystemServiceStart
 * Callers:
 *     KiServiceInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSystemServiceStart()
{
  __int64 v0; // rbx
  __int64 v1; // rbp

  *(_QWORD *)(v0 + 144) = v1 - 128;
  return KiSystemServiceRepeat();
}

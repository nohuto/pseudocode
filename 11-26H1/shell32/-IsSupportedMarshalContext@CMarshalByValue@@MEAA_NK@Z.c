/*
 * XREFs of ?IsSupportedMarshalContext@CMarshalByValue@@MEAA_NK@Z @ 0x180383C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CMarshalByValue::IsSupportedMarshalContext(CMarshalByValue *this, int a2)
{
  return a2 == 3 || !a2;
}

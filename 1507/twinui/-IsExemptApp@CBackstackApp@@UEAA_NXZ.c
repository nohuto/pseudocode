/*
 * XREFs of ?IsExemptApp@CBackstackApp@@UEAA_NXZ @ 0x18014D1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CBackstackApp::IsExemptApp(CBackstackApp *this)
{
  return *((_BYTE *)this + 32);
}

/*
 * XREFs of ?IsExemptApp@CBackstackApp@@UEAA_NXZ @ 0x18016B900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CBackstackApp::IsExemptApp(CBackstackApp *this)
{
  return *((_BYTE *)this + 32);
}

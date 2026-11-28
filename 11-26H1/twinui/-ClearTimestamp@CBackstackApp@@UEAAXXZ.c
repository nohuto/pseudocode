/*
 * XREFs of ?ClearTimestamp@CBackstackApp@@UEAAXXZ @ 0x18016B8B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBackstackApp::ClearTimestamp(CBackstackApp *this, __int64 a2, const struct _FILETIME *a3)
{
  *((_QWORD *)this + 3) = 0LL;
  BackstackHelpers::SetBackstackTimestampForApp(
    *((BackstackHelpers **)this + 2),
    (CBackstackApp *)((char *)this + 24),
    a3);
}

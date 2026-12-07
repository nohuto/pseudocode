/*
 * XREFs of ?AddSignalToContext@CAdapter@@UEAAJII_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DxgkSignalSynchronizationObjectInternal
 *     memset
 */

__int64 __fastcall CAdapter::AddSignalToContext(CAdapter *this, unsigned int a2, int a3, __int64 a4)
{
  __int64 v7; // r8
  _QWORD Source[58]; // [rsp+20h] [rbp-1E8h] BYREF

  memset(Source, 0, sizeof(Source));
  Source[0] = a2 | 0x100000000LL;
  LODWORD(Source[1]) = a3;
  Source[50] = a4;
  return DxgkSignalSynchronizationObjectInternal((__int64)Source, 0, v7, 0);
}

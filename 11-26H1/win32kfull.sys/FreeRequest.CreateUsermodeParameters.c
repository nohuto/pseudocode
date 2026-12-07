/*
 * XREFs of ?CreateUsermodeParameters@FreeRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitUMBuffer@UmfdTls@@QEAAPEAXK_N@Z
 */

__int64 __fastcall FreeRequest::CreateUsermodeParameters(FreeRequest *this, UmfdUMBuffer **a2, void **a3)
{
  void *v5; // rax
  void *v6; // rdi

  v5 = UmfdTls::CommitUMBuffer(a2, 0x10u, 1);
  v6 = v5;
  if ( !v5 )
  {
    return 3221225495LL;
  }
  GreProbeAndWriteToUntrustedVa((__int64)v5 + 8, 8LL, (__int64)this + 48, 8LL, 1LL);
  GreProbeAndWriteToUntrustedVa((__int64)v6, 8LL, (__int64)this + 40, 8LL, 1LL);
  *a3 = v6;
  return 0LL;
}

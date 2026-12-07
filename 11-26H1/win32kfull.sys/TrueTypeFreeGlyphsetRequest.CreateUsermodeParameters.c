/*
 * XREFs of ?CreateUsermodeParameters@TrueTypeFreeGlyphsetRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitUMBuffer@UmfdTls@@QEAAPEAXK_N@Z
 */

__int64 __fastcall TrueTypeFreeGlyphsetRequest::CreateUsermodeParameters(
        TrueTypeFreeGlyphsetRequest *this,
        UmfdUMBuffer **a2,
        void **a3)
{
  void *v5; // rbx
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  v5 = UmfdTls::CommitUMBuffer(a2, 0x10u, 1);
  if ( !v5 )
  {
    return 3221225495LL;
  }
  v7 = **((_QWORD **)this + 5);
  GreProbeAndWriteToUntrustedVa((__int64)v5, 8LL, (__int64)&v7, 8LL, 1LL);
  GreProbeAndWriteToUntrustedVa((__int64)v5 + 8, 4LL, (__int64)this + 48, 4LL, 1LL);
  *a3 = v5;
  return 0LL;
}

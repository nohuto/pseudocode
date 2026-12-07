/*
 * XREFs of ?CreateUsermodeParameters@GetTrueTypeFileRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitUMBuffer@UmfdTls@@QEAAPEAXK_N@Z
 *     ?TryComputeAlignedFieldSizes@UmfdTls@@SA_NIPEAII0@Z
 */

__int64 __fastcall GetTrueTypeFileRequest::CreateUsermodeParameters(
        GetTrueTypeFileRequest *this,
        struct UmfdTls *a2,
        void **a3)
{
  UmfdUMBuffer **v5; // r10
  __int64 v6; // rdi
  char *v7; // rax
  void *v8; // rbx
  unsigned int v10[6]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  LODWORD(v11) = 0;
  v10[0] = 0;
  if ( !UmfdTls::TryComputeAlignedFieldSizes(0x18u, (unsigned int *)&v11, 4u, v10) )
  {
    return 3221225495LL;
  }
  v6 = (unsigned int)v11;
  if ( (int)v11 + v10[0] < (unsigned int)v11 )
  {
    return 3221225495LL;
  }
  v7 = (char *)UmfdTls::CommitUMBuffer(v5, (int)v11 + v10[0], 1);
  v8 = v7;
  if ( !v7 )
  {
    return 3221225495LL;
  }
  *((_QWORD *)this + 8) = &v7[v6];
  GreProbeAndWriteToUntrustedVa((__int64)(v7 + 8), 8LL, (__int64)this + 64, 8LL, 1LL);
  v11 = **((_QWORD **)this + 5);
  GreProbeAndWriteToUntrustedVa((__int64)v8, 8LL, (__int64)&v11, 8LL, 1LL);
  *a3 = v8;
  return 0LL;
}

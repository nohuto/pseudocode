/*
 * XREFs of NtGdiScaleValues
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0TMPBUFOBJ@@QEAA@K@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1TMPBUFOBJ@@QEAA@XZ
 *     ?GrepScaleValues@@YAHAEAVXDCOBJ@@PEAJI@Z
 *     memmove
 */

__int64 __fastcall NtGdiScaleValues(__int64 a1, void *a2, unsigned int a3)
{
  unsigned __int64 v6; // rdi
  size_t v7; // r14
  unsigned int v8; // edi
  _QWORD v10[14]; // [rsp+20h] [rbp-88h] BYREF
  void *Src; // [rsp+C8h] [rbp+20h] BYREF

  v6 = 4LL * a3;
  if ( v6 > 0xFFFFFFFF )
  {
    return 0LL;
  }
  TMPBUFOBJ::TMPBUFOBJ((TMPBUFOBJ *)&Src, v6);
  if ( !Src )
  {
    TMPBUFOBJ::~TMPBUFOBJ((TMPBUFOBJ *)&Src);
    return 0LL;
  }
  v7 = (unsigned int)v6;
  GreProbeForReadFromUntrustedVa((__int64)a2, (unsigned int)v6, 4LL);
  memmove(Src, a2, (unsigned int)v6);
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v10, a1);
  v8 = v10[0] != 0LL;
  if ( v10[0] )
  {
    v8 = GrepScaleValues((struct XDCOBJ *)v10, (int *)Src, a3);
    if ( v8 )
    {
      GreProbeForWriteToUntrustedVa((__int64)a2, v7, 4LL);
      memmove(a2, Src, v7);
    }
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v10);
  TMPBUFOBJ::~TMPBUFOBJ((TMPBUFOBJ *)&Src);
  return v8;
}

/*
 * XREFs of ?CaptureUsermodeParameters@QueryAdvanceWidthsRequest@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureUsermodeFontObj@FontDriverDdiRequest@@KA_NPEAU_FONTOBJ@@0@Z
 */

void __fastcall QueryAdvanceWidthsRequest::CaptureUsermodeParameters(QueryAdvanceWidthsRequest *this, void *a2)
{
  int v4; // ebx
  __int64 v5; // r8
  _QWORD v6[7]; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+78h] [rbp+10h] BYREF
  struct _FONTOBJ *v8; // [rsp+80h] [rbp+18h] BYREF
  __int64 v9; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v8 = 0LL;
  v9 = 0LL;
  v6[0] = 0LL;
  v7 = 0;
  GreProbeAndReadFromUntrustedVa((__int64)&v8, 8LL, (__int64)a2 + 8, 8LL, 1LL);
  GreProbeAndReadFromUntrustedVa((__int64)&v9, 8LL, (__int64)a2 + 24, 8LL, 1LL);
  GreProbeAndReadFromUntrustedVa((__int64)v6, 8LL, (__int64)a2 + 32, 8LL, 1LL);
  GreProbeAndReadFromUntrustedVa((__int64)&v7, 4LL, (__int64)a2 + 44, 4LL, 1LL);
  if ( v8 == *((struct _FONTOBJ **)this + 11) )
  {
    if ( FontDriverDdiRequest::CaptureUsermodeFontObj(*((struct _FONTOBJ **)this + 6), v8) )
    {
      LOBYTE(v4) = *((_DWORD *)this + 14) != 1;
      if ( v7 != v4 - 1 && v9 == *((_QWORD *)this + 12) )
      {
        v5 = *((_QWORD *)this + 13);
        if ( v6[0] == v5 )
        {
          GreProbeAndReadFromUntrustedVa(
            *((_QWORD *)this + 9),
            2LL * *((unsigned int *)this + 20),
            v5,
            2LL * *((unsigned int *)this + 20),
            1LL);
          *((_DWORD *)this + 21) = v7;
        }
      }
    }
  }
}

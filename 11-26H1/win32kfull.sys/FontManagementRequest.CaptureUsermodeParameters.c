/*
 * XREFs of ?CaptureUsermodeParameters@FontManagementRequest@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureUsermodeFontObj@FontDriverDdiRequest@@KA_NPEAU_FONTOBJ@@0@Z
 */

void __fastcall FontManagementRequest::CaptureUsermodeParameters(FontManagementRequest *this, void *a2)
{
  struct _FONTOBJ *v4; // rcx
  __int64 v5; // rcx
  struct _FONTOBJ *v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v6 = 0LL;
  GreProbeAndReadFromUntrustedVa((__int64)&v7, 8LL, (__int64)a2 + 24, 8LL, 1LL);
  GreProbeAndReadFromUntrustedVa((__int64)&v8, 8LL, (__int64)a2 + 40, 8LL, 1LL);
  GreProbeAndReadFromUntrustedVa((__int64)&v6, 8LL, (__int64)a2 + 8, 8LL, 1LL);
  v4 = (struct _FONTOBJ *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    if ( v6 != *((struct _FONTOBJ **)this + 12) || !FontDriverDdiRequest::CaptureUsermodeFontObj(v4, v6) )
    {
      return;
    }
  }
  else if ( v6 )
  {
    return;
  }
  if ( v7 == *((_QWORD *)this + 13) && v8 == *((_QWORD *)this + 14) )
  {
    v5 = *((_QWORD *)this + 10);
    if ( v5 )
    {
      GreProbeAndReadFromUntrustedVa(v5, *((unsigned int *)this + 18), v8, *((unsigned int *)this + 18), 1LL);
    }
    GreProbeAndReadFromUntrustedVa((__int64)this + 88, 4LL, (__int64)a2 + 48, 4LL, 1LL);
  }
}

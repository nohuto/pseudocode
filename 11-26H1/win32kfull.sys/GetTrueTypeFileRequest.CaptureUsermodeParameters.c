/*
 * XREFs of ?CaptureUsermodeParameters@GetTrueTypeFileRequest@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetTrueTypeFileRequest::CaptureUsermodeParameters(GetTrueTypeFileRequest *this, void *a2)
{
  __int64 v4; // [rsp+58h] [rbp+10h] BYREF
  volatile void *Address; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  Address = 0LL;
  GreProbeAndReadFromUntrustedVa((__int64)&v4, 8LL, (__int64)a2 + 8, 8LL, 1LL);
  if ( v4 )
  {
    GreProbeAndReadFromUntrustedVa((__int64)&Address, 8LL, (__int64)a2 + 16, 8LL, 1LL);
    if ( v4 == *((_QWORD *)this + 8) )
    {
      GreProbeAndReadFromUntrustedVa(*((_QWORD *)this + 6), 4LL, v4, 4LL, 1LL);
      ProbeForRead(Address, **((unsigned int **)this + 6), 8u);
      *((_QWORD *)this + 7) = Address;
    }
  }
}

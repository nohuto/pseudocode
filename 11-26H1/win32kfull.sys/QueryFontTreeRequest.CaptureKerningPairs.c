/*
 * XREFs of ?CaptureKerningPairs@QueryFontTreeRequest@@AEAAXXZ
 * Callers:
 *     ?CaptureUsermodeParameters@QueryFontTreeRequest@@UEAAXPEAX@Z
 * Callees:
 *     ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 *     _guard_dispatch_icall
 */

void __fastcall QueryFontTreeRequest::CaptureKerningPairs(QueryFontTreeRequest *this)
{
  char *v2; // r15
  unsigned int v3; // edi
  __int64 v4; // rax
  unsigned int v5; // esi
  __int64 v6; // rbx
  unsigned int v7; // eax
  char *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  char *v11; // rbx
  __int16 v12; // [rsp+80h] [rbp+8h] BYREF
  __int16 v13; // [rsp+88h] [rbp+10h] BYREF
  __int16 v14; // [rsp+90h] [rbp+18h] BYREF

  v2 = (char *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    v3 = 0;
    ProbeForRead(*((volatile void **)this + 11), 6uLL, 2u);
    v12 = 0;
    v13 = 0;
    v14 = 0;
    GreProbeAndReadFromUntrustedVa((__int64)&v12, 2LL, (__int64)v2, 2LL, 1LL);
    GreProbeAndReadFromUntrustedVa((__int64)&v13, 2LL, (__int64)(v2 + 2), 2LL, 1LL);
    GreProbeAndReadFromUntrustedVa((__int64)&v14, 2LL, (__int64)(v2 + 4), 2LL, 1LL);
    while ( v12 || v13 || v14 )
    {
      v10 = v3 + 1;
      if ( (unsigned int)v10 < v3 )
      {
        return;
      }
      ++v3;
      v11 = &v2[6 * v10];
      ProbeForRead(v11, 6uLL, 2u);
      GreProbeAndReadFromUntrustedVa((__int64)&v12, 2LL, (__int64)v11, 2LL, 1LL);
      GreProbeAndReadFromUntrustedVa((__int64)&v13, 2LL, (__int64)(v11 + 2), 2LL, 1LL);
      GreProbeAndReadFromUntrustedVa((__int64)&v14, 2LL, (__int64)(v11 + 4), 2LL, 1LL);
    }
    v4 = v3 + 1;
    if ( (unsigned int)v4 >= v3 )
    {
      v5 = 6 * v4;
      if ( (unsigned __int64)(6 * v4) <= 0xFFFFFFFF )
      {
        v6 = **((_QWORD **)this + 8);
        v7 = (**(__int64 (__fastcall ***)(QueryFontTreeRequest *))this)(this);
        v8 = UmfdAllocation::ObtainKernelmodeAllocation(
               v7,
               v6,
               v2,
               v5,
               0LL,
               (unsigned __int8 (__fastcall *)(void *, __int64, _QWORD))UmfdAllocation::TryBufferHasSameContent);
        if ( v8 )
        {
          v9 = 3LL * v3;
          *(_DWORD *)&v8[2 * v9] = 0;
          *(_WORD *)&v8[2 * v9 + 4] = 0;
          *((_QWORD *)this + 9) = v8;
        }
      }
    }
  }
}

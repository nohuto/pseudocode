/*
 * XREFs of ?CaptureUsermodeParameters@QueryFontRequest@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 *     ?ReleaseKernelmodeAllocation@UmfdAllocation@@SAXPEAX@Z
 *     ?ValidateIFIMETRICS@@YA_NPEAU_IFIMETRICS@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall QueryFontRequest::CaptureUsermodeParameters(QueryFontRequest *this, void *a2)
{
  __int64 *v4; // rdi
  volatile void *v5; // rcx
  unsigned int v6; // esi
  void *v7; // rdi
  __int64 v8; // rbx
  unsigned int v9; // eax
  struct _IFIMETRICS *v10; // rax
  char *v11; // rbx
  __int64 v12; // rdx
  unsigned int v13; // [rsp+68h] [rbp+10h] BYREF
  ULONG v14; // [rsp+70h] [rbp+18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v15 = 0LL;
  GreProbeAndReadFromUntrustedVa((__int64)&v15, 8LL, (__int64)a2 + 24, 8LL, 1LL);
  v4 = (__int64 *)((char *)this + 88);
  GreProbeAndReadFromUntrustedVa((__int64)this + 88, 8LL, (__int64)a2 + 32, 8LL, 1LL);
  if ( v15 == *((_QWORD *)this + 10) )
  {
    GreProbeAndReadFromUntrustedVa(*((_QWORD *)this + 8), 8LL, v15, 8LL, 1LL);
    v5 = (volatile void *)*v4;
    if ( *v4 )
    {
      v13 = 0;
      v14 = 0;
      ProbeForRead(v5, 0xC0uLL, 8u);
      GreProbeAndReadFromUntrustedVa((__int64)&v13, 4LL, *v4, 4LL, 1LL);
      GreProbeAndReadFromUntrustedVa((__int64)&v14, 4LL, *v4 + 4, 4LL, 1LL);
      v6 = v13;
      if ( v13 >= 0xB6 && (!v14 || v13 >= 0xC0 && v14 < v13 && v13 - v14 >= 0xC0) )
      {
        v7 = (void *)*v4;
        v8 = **((_QWORD **)this + 8);
        v9 = (**(__int64 (__fastcall ***)(QueryFontRequest *))this)(this);
        v10 = (struct _IFIMETRICS *)UmfdAllocation::ObtainKernelmodeAllocation(
                                      v9,
                                      v8,
                                      v7,
                                      v6,
                                      0LL,
                                      (unsigned __int8 (__fastcall *)(void *, __int64, _QWORD))UmfdAllocation::TryBufferHasSameContent);
        v11 = (char *)v10;
        if ( v10 )
        {
          v10->cjThis = v13;
          v10->cjIfiExtra = v14;
          if ( ValidateIFIMETRICS(v10) )
          {
            *((_QWORD *)this + 9) = v11;
          }
          else
          {
            UmfdAllocation::ReleaseKernelmodeAllocation(v11, v12);
          }
        }
      }
    }
  }
}

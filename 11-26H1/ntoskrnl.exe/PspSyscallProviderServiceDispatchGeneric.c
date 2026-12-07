/*
 * XREFs of PspSyscallProviderServiceDispatchGeneric
 * Callers:
 *     PsSyscallProviderDispatch
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     PspCaptureSystemServiceInMemoryArgs
 */

__int64 __fastcall PspSyscallProviderServiceDispatchGeneric(
        _QWORD *a1,
        __int64 a2,
        unsigned __int8 a3,
        unsigned int a4,
        _QWORD *a5)
{
  __int16 v6; // si
  int v7; // eax
  int v9; // ecx
  bool v10; // cf
  __int64 *v11; // rcx
  __int64 v12; // rax
  _QWORD v13[4]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v14[128]; // [rsp+50h] [rbp-B8h] BYREF

  v13[0] = a1[7];
  v6 = a4;
  v13[1] = a1[8];
  v13[2] = a1[9];
  v13[3] = a1[10];
  if ( a3 && (v7 = PspCaptureSystemServiceInMemoryArgs((void *)(a1[48] + 40LL), v14, a3), v7 < 0) )
  {
    *a5 = (unsigned int)v7;
    return 0LL;
  }
  else
  {
    v9 = *(&KeGetCurrentThread()->MiscFlags + 1);
    if ( (a4 & 0x7000) != 0x1000 || (v10 = (v9 & 0x200000) != 0, v11 = &KeServiceDescriptorTableFilter, !v10) )
    {
      v11 = &KeServiceDescriptorTableShadow;
    }
    v12 = v11[4 * ((a4 >> 12) & 7)];
    return guard_dispatch_icall_no_overrides(v12 + ((__int64)*(int *)(v12 + 4LL * (v6 & 0xFFF)) >> 4), a4, v13, a5);
  }
}

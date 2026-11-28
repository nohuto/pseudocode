/*
 * XREFs of ?_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ @ 0x180292924
 * Callers:
 *     ?_AddSidElementLength@CSidResolver@@AEAAJPEBGPEAK@Z @ 0x180292344 (-_AddSidElementLength@CSidResolver@@AEAAJPEBGPEAK@Z.c)
 * Callees:
 *     ?StringCbCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180017CEC (-StringCbCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CSidResolver::_GetComputerAccountDomainName(CSidResolver *this)
{
  NTSTATUS v3; // eax
  int v4; // ebx
  NTSTATUS v5; // eax
  unsigned __int16 *v6; // rax
  PVOID Buffer; // [rsp+20h] [rbp-58h] BYREF
  PVOID PolicyHandle; // [rsp+28h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-48h] BYREF

  if ( *((_QWORD *)this + 3) )
    return 0LL;
  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  v3 = LsaOpenPolicy(0LL, &ObjectAttributes, 1u, &PolicyHandle);
  v4 = v3 | 0x10000000;
  if ( v3 >= 0 )
  {
    v5 = LsaQueryInformationPolicy(PolicyHandle, PolicyAccountDomainInformation, &Buffer);
    v4 = v5 | 0x10000000;
    if ( v5 >= 0 )
    {
      v4 = -2147024882;
      v6 = (unsigned __int16 *)LocalAlloc(0x40u, *(unsigned __int16 *)Buffer + 2LL);
      *((_QWORD *)this + 3) = v6;
      if ( v6 )
      {
        v4 = StringCbCopyNW(
               v6,
               *(unsigned __int16 *)Buffer + 2LL,
               *((const unsigned __int16 **)Buffer + 1),
               *(unsigned __int16 *)Buffer);
        if ( v4 < 0 )
        {
          LocalFree(*((HLOCAL *)this + 3));
          *((_QWORD *)this + 3) = 0LL;
        }
      }
      LsaFreeMemory(Buffer);
    }
    LsaClose(PolicyHandle);
  }
  return (unsigned int)v4;
}

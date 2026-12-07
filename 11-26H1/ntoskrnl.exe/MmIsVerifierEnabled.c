/*
 * XREFs of MmIsVerifierEnabled
 * Callers:
 *     <none>
 * Callees:
 *     VfDriverIsKernelImageAddress
 */

NTSTATUS __stdcall MmIsVerifierEnabled(PULONG VerifierFlags)
{
  char v3; // dl
  NTSTATUS v4; // r8d
  unsigned int i; // r9d
  unsigned __int64 v6; // r10
  int v7; // r11d
  unsigned __int64 v8; // rax
  unsigned __int8 v9; // al
  int v10; // eax
  bool v11; // zf
  unsigned __int64 v12; // rcx
  unsigned __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( !VerifierFlags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !(_DWORD)VfRuleClasses )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( VfDriverIsKernelImageAddress(retaddr) )
  {
    if ( (v3 & 2) != 0 )
    {
      *VerifierFlags = 2;
      return 0;
    }
  }
  else
  {
    for ( i = 0; i < 8; ++i )
    {
      v6 = 32LL * i;
      v7 = dword_140E08E28[v6 / 4];
      if ( v7 )
      {
        v11 = (v7 & (unsigned int)VfRuleClasses) == 0;
      }
      else
      {
        v8 = (unsigned int)dword_140E08E2C[8 * i];
        if ( (unsigned int)v8 < 0x40 )
        {
          v10 = *((_DWORD *)&VfRuleClasses + (v8 >> 5));
          v9 = _bittest(&v10, dword_140E08E2C[8 * i] & 0x1F);
        }
        else
        {
          v9 = 0;
        }
        v11 = v9 == 0;
      }
      if ( !v11 )
      {
        v12 = qword_140E08E18[4 * i];
        if ( retaddr > v12 && retaddr < qword_140E08E20[4 * i] + v12 )
        {
          *VerifierFlags = *(_DWORD *)((char *)&VfLegacyCallWhitelist
                                     + 8 * (v6 / 8)
                                     + (-(__int64)(v7 != 0) & 0xFFFFFFFFFFFFFFFCuLL)
                                     + 28);
          return 0;
        }
      }
    }
  }
  return v4;
}

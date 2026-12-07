/*
 * XREFs of IommuMapIdentityRangeEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuDomainFreeLogicalAddressRange
 *     HalpIommuDomainGetLogicalAddressRange
 *     HalpIommuDomainMapIdentityRange
 *     HalpIommuDomainMapLogicalRange
 *     IommupValidateMdl
 */

__int64 __fastcall IommuMapIdentityRangeEx(ULONG_PTR a1, int a2, __int64 a3)
{
  int v3; // r9d
  int v5; // r9d
  signed __int64 v6; // rbx
  __int64 v7; // r10
  char v8; // r13
  __int64 v9; // r12
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rax
  int v12; // edi
  __int64 v13; // rcx
  ULONG_PTR v14; // rdx
  int LogicalAddressRange; // esi
  int v16; // eax
  __int64 v18; // rcx
  __int64 v19; // rdi
  ULONG_PTR v20; // [rsp+90h] [rbp+40h] BYREF
  int v21; // [rsp+98h] [rbp+48h]
  ULONG_PTR v22; // [rsp+A8h] [rbp+58h] BYREF

  v21 = a2;
  v3 = *(_DWORD *)(a1 + 8);
  v22 = 0LL;
  v20 = 0LL;
  if ( v3 )
  {
    v5 = v3 - 1;
    if ( !v5 )
    {
      return 0;
    }
    if ( v5 != 2 )
    {
      return (unsigned int)-1073741585;
    }
  }
  v6 = 0LL;
  v7 = 4096LL;
  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      v6 = *(_QWORD *)(a3 + 8);
      if ( v6 % 4096 )
      {
        return (unsigned int)-1073741583;
      }
      v10 = *(_QWORD *)(a3 + 16);
      v9 = 0LL;
      v8 = 1;
    }
    else
    {
      if ( *(_DWORD *)a3 != 2 )
      {
        return (unsigned int)-1073741583;
      }
      v8 = 0;
      v9 = *(_QWORD *)(a3 + 8);
      v10 = *(_QWORD *)(a3 + 16) << 12;
    }
  }
  else
  {
    if ( !IommupValidateMdl(*(_QWORD *)(a3 + 8)) )
    {
      return (unsigned int)-1073741583;
    }
    v8 = 0;
    v10 = *(unsigned int *)(v18 + 40);
    v9 = v18 + 8 * (((unsigned __int64)*(unsigned int *)(v18 + 44) >> 12) + 6);
  }
  if ( !v10 )
  {
    return (unsigned int)-1073741583;
  }
  v20 = v6;
  v11 = v10 >> 12;
  v12 = 0;
  if ( v8 )
  {
    LogicalAddressRange = HalpIommuDomainGetLogicalAddressRange(a1, &v20, v10, 0LL, 0LL, &v22);
    if ( LogicalAddressRange < 0 )
    {
      return (unsigned int)LogicalAddressRange;
    }
    v12 = 1;
    v16 = HalpIommuDomainMapLogicalRange(a1, (unsigned int)v21, v6, v10, v20);
  }
  else
  {
    while ( v12 < (int)v11 )
    {
      v13 = *(_QWORD *)(a1 + 64);
      v14 = *(_QWORD *)(v9 + 8LL * v12) << 12;
      v20 = v14;
      if ( v13 )
      {
        LogicalAddressRange = guard_dispatch_icall_no_overrides(v13, &v20, v7, 0LL, 0LL, &v22);
        if ( LogicalAddressRange < 0 )
        {
          goto LABEL_28;
        }
        v7 = 4096LL;
      }
      else
      {
        v22 = v14;
      }
      v11 = v10 >> 12;
      ++v12;
    }
    v16 = HalpIommuDomainMapIdentityRange(a1, (unsigned int)v21, v9, v11);
  }
  LogicalAddressRange = v16;
  if ( v16 < 0 )
  {
LABEL_28:
    if ( v12 > 0 )
    {
      if ( v8 )
      {
        HalpIommuDomainFreeLogicalAddressRange(a1, v20);
      }
      else
      {
        v19 = (unsigned int)(v12 - 1);
        do
        {
          v20 = *(_QWORD *)(v9 + 8 * v19) << 12;
          HalpIommuDomainFreeLogicalAddressRange(a1, v20);
          v19 = (unsigned int)(v19 - 1);
        }
        while ( (int)v19 >= 0 );
      }
    }
  }
  return (unsigned int)LogicalAddressRange;
}

/*
 * XREFs of IommuUnmapIdentityRangeEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuDomainFreeLogicalAddressRange
 *     HalpIommuDomainUnmapIdentityRange
 *     HalpIommuDomainUnmapLogicalRange
 *     IommupValidateMdl
 */

__int64 __fastcall IommuUnmapIdentityRangeEx(ULONG_PTR a1, __int64 a2)
{
  int v4; // edx
  int v5; // edx
  signed __int64 v6; // rbx
  char v7; // dl
  __int64 v8; // r14
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdi
  __int64 i; // rbx
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 8);
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( !v5 )
    {
      return 0LL;
    }
    if ( v5 != 2 )
    {
      return 3221225711LL;
    }
  }
  v6 = 0LL;
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 1 )
    {
      v6 = *(_QWORD *)(a2 + 8);
      if ( v6 % 4096 )
      {
        return 3221225712LL;
      }
      v9 = *(_QWORD *)(a2 + 16);
      v8 = 0LL;
      v7 = 1;
    }
    else
    {
      if ( *(_DWORD *)a2 != 2 )
      {
        return 3221225712LL;
      }
      v7 = 0;
      v8 = *(_QWORD *)(a2 + 8);
      v9 = *(_QWORD *)(a2 + 16) << 12;
    }
  }
  else
  {
    if ( !IommupValidateMdl(*(_QWORD *)(a2 + 8)) )
    {
      return 3221225712LL;
    }
    v7 = 0;
    v9 = *(unsigned int *)(v14 + 40);
    v8 = v14 + 8 * (((unsigned __int64)*(unsigned int *)(v14 + 44) >> 12) + 6);
  }
  if ( !v9 )
  {
    return 3221225712LL;
  }
  if ( v7 )
  {
    result = HalpIommuDomainFreeLogicalAddressRange(a1, v6);
    if ( (int)result >= 0 )
    {
      v15 = v9;
      return HalpIommuDomainUnmapLogicalRange(a1, v6, &v15, 0);
    }
  }
  else
  {
    v10 = v9 >> 12;
    for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
    {
      v12 = *(_QWORD *)(a1 + 64);
      if ( v12 )
      {
        result = guard_dispatch_icall_no_overrides(v12, *(_QWORD *)(v8 + 8 * i) << 12);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
    }
    return HalpIommuDomainUnmapIdentityRange(a1, v8, v10);
  }
  return result;
}

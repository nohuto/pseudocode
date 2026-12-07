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

__int64 __fastcall IommuUnmapIdentityRangeEx(ULONG_PTR a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // edx
  int v7; // edx
  signed __int64 v8; // rbx
  char v9; // dl
  __int64 v10; // r14
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  __int64 i; // rbx
  __int64 v14; // rcx
  __int64 result; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v6 = *(_DWORD *)(a1 + 8);
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      return 0LL;
    }
    if ( v7 != 2 )
    {
      return 3221225711LL;
    }
  }
  v8 = 0LL;
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 1 )
    {
      v8 = *(_QWORD *)(a2 + 8);
      if ( v8 % 4096 )
      {
        return 3221225712LL;
      }
      v11 = *(_QWORD *)(a2 + 16);
      v10 = 0LL;
      v9 = 1;
    }
    else
    {
      if ( *(_DWORD *)a2 != 2 )
      {
        return 3221225712LL;
      }
      v9 = 0;
      v10 = *(_QWORD *)(a2 + 8);
      v11 = *(_QWORD *)(a2 + 16) << 12;
    }
  }
  else
  {
    if ( !IommupValidateMdl(*(_QWORD *)(a2 + 8)) )
    {
      return 3221225712LL;
    }
    v9 = 0;
    v11 = *(unsigned int *)(v16 + 40);
    v10 = v16 + 8 * (((unsigned __int64)*(unsigned int *)(v16 + 44) >> 12) + 6);
  }
  if ( !v11 )
  {
    return 3221225712LL;
  }
  if ( v9 )
  {
    result = HalpIommuDomainFreeLogicalAddressRange(a1, v8);
    if ( (int)result >= 0 )
    {
      v17 = v11;
      return HalpIommuDomainUnmapLogicalRange(a1, v8, &v17, 0);
    }
  }
  else
  {
    v12 = v11 >> 12;
    for ( i = 0LL; (unsigned int)i < v12; i = (unsigned int)(i + 1) )
    {
      v14 = *(_QWORD *)(a1 + 64);
      if ( v14 )
      {
        result = guard_dispatch_icall_no_overrides(v14, *(_QWORD *)(v10 + 8 * i) << 12);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
    }
    return HalpIommuDomainUnmapIdentityRange(a1, v10, v12, a4);
  }
  return result;
}

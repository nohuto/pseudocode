/*
 * XREFs of IommuMapLogicalRangeEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuDomainFreeLogicalAddressRange
 *     HalpIommuDomainMapLogicalRange
 *     HalpIommuMapLogical
 *     IommupHvMapDeviceLogical
 *     IommupValidateMdl
 */

__int64 __fastcall IommuMapLogicalRangeEx(
        ULONG_PTR a1,
        unsigned int a2,
        __int64 a3,
        ULONG_PTR *a4,
        __int64 a5,
        __int64 a6,
        ULONG_PTR *a7)
{
  ULONG_PTR *v7; // r10
  int v8; // eax
  signed __int64 v11; // rbx
  char v12; // r12
  char v13; // r15
  __int64 v14; // r14
  unsigned __int64 v15; // rsi
  __int64 v16; // rcx
  int v17; // edi
  ULONG_PTR v18; // rax
  unsigned __int64 v19; // rsi
  int v20; // eax
  __int64 v22; // rcx
  unsigned __int64 v23[11]; // [rsp+40h] [rbp-58h] BYREF
  ULONG_PTR v24; // [rsp+A0h] [rbp+8h] BYREF

  v24 = 0LL;
  v7 = a4;
  v8 = *(_DWORD *)(a1 + 8);
  if ( v8 && v8 != 3 )
  {
    return (unsigned int)-1073741585;
  }
  v11 = 0LL;
  v12 = 1;
  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      v11 = *(_QWORD *)(a3 + 8);
      if ( v11 % 4096 )
      {
        return (unsigned int)-1073741583;
      }
      v15 = *(_QWORD *)(a3 + 16);
      v14 = 0LL;
      v13 = 1;
    }
    else
    {
      if ( *(_DWORD *)a3 != 2 )
      {
        return (unsigned int)-1073741583;
      }
      v13 = 0;
      v14 = *(_QWORD *)(a3 + 8);
      v15 = *(_QWORD *)(a3 + 16) << 12;
    }
  }
  else
  {
    if ( !IommupValidateMdl(*(_QWORD *)(a3 + 8)) )
    {
      return (unsigned int)-1073741583;
    }
    v13 = 0;
    v15 = *(unsigned int *)(v22 + 40);
    v14 = v22 + 8 * (((unsigned __int64)*(unsigned int *)(v22 + 44) >> 12) + 6);
  }
  if ( !v15 )
  {
    return (unsigned int)-1073741583;
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( v16 )
  {
    v17 = guard_dispatch_icall_no_overrides(v16, v7, v15, a5, a6, &v24);
    if ( v17 >= 0 )
    {
      v18 = v24;
LABEL_11:
      if ( v13 )
      {
        v20 = HalpIommuDomainMapLogicalRange(a1, a2, v11, v15, v18);
      }
      else
      {
        v19 = v15 >> 12;
        v23[0] = v19;
        if ( !HalpHvIommu || *(_BYTE *)(a1 + 52) )
        {
          v20 = HalpIommuMapLogical(v16, *(_QWORD *)(a1 + 40), a2, v14, v19, v18);
        }
        else
        {
          v20 = IommupHvMapDeviceLogical(a1, a2, v14, v23, v18);
        }
      }
      v17 = v20;
      goto LABEL_16;
    }
  }
  else if ( v7 )
  {
    v18 = *a4;
    if ( (*a4 & 0xFFF) == 0 )
    {
      v24 = *a4;
      goto LABEL_11;
    }
    v17 = -1073741584;
  }
  else
  {
    v17 = -1073741637;
  }
  v12 = 0;
LABEL_16:
  if ( v17 < 0 )
  {
    if ( v12 )
    {
      HalpIommuDomainFreeLogicalAddressRange(a1, v24);
    }
  }
  else
  {
    *a7 = v24;
  }
  return (unsigned int)v17;
}

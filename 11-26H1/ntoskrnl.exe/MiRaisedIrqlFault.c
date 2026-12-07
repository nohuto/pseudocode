/*
 * XREFs of MiRaisedIrqlFault
 * Callers:
 *     MmAccessFault
 * Callees:
 *     KeInvalidAccessAllowed
 *     MiCheckSystemNxFault
 *     MiGenerateAccessViolation
 *     MiNoFaultFound
 *     MiTransientCombineAddress
 */

__int64 __fastcall MiRaisedIrqlFault(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *MmInternal; // rcx
  int v4; // ecx
  ULONG_PTR v5; // r8
  bool v6; // cc
  __int64 v7; // rcx
  _BYTE *v8; // rcx
  int i; // ecx
  signed __int64 v11; // rdx
  ULONG_PTR *v12; // rsi
  unsigned __int64 v13; // rbx

  v2 = *(_QWORD *)(a1 + 16);
  if ( (v2 & 1) == 0 && KeInvalidAccessAllowed(v2, 1) )
  {
    return 3221225477LL;
  }
  if ( (*(_DWORD *)(a1 + 80) & 0x80u) != 0 )
  {
    KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 0xEuLL);
  }
  MmInternal = KeGetCurrentPrcb()->MmInternal;
  if ( MmInternal )
  {
    v4 = MmInternal[80];
    if ( v4 )
    {
      if ( KeGetCurrentIrql() != 2 )
      {
        KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), KeGetCurrentIrql(), 0xAuLL);
      }
      if ( v4 != 1 )
      {
        if ( v4 != 2 || *(_QWORD *)a1 < 0xFFFFF68000000000uLL )
        {
LABEL_20:
          KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 0xBuLL);
        }
        v6 = *(_QWORD *)a1 <= 0xFFFFF6FFFFFFFFFFuLL;
        goto LABEL_19;
      }
      v5 = *(_QWORD *)a1;
      if ( (*(_QWORD *)a1 < 0xFFFFF6FB40000000uLL || v5 > 0xFFFFF6FB7FFFFFFFuLL)
        && (v5 < 0xFFFFF6FB7DA00000uLL || v5 > 0xFFFFF6FB7DBFFFF8uLL) )
      {
        if ( v5 < 0xFFFFF6FB7DBED000uLL )
        {
          goto LABEL_20;
        }
        v6 = v5 <= 0xFFFFF6FB7DBEDFF8uLL;
LABEL_19:
        if ( !v6 )
        {
          goto LABEL_20;
        }
      }
      return 3221225477LL;
    }
  }
  v7 = *(_QWORD *)(a1 + 16);
  if ( (v7 & 1) != 0 )
  {
    v8 = (_BYTE *)(v7 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( *v8 == 1 || *v8 == 3 || *v8 == 6 )
    {
      return 3221225477LL;
    }
  }
  else if ( KeInvalidAccessAllowed(v7, 0) )
  {
    return 3221225477LL;
  }
  if ( MiTransientCombineAddress((unsigned __int64)KeGetCurrentThread(), *(_QWORD *)a1, 1)
    || MiGenerateAccessViolation((unsigned __int64 *)a1) )
  {
    return 3221225477LL;
  }
  if ( *(_QWORD *)a1 >= 0xFFFF800000000000uLL )
  {
    for ( i = 3; ; --i )
    {
      v11 = **(_QWORD **)(a1 + 8LL * i + 24);
      if ( (v11 & 1) == 0 )
      {
        return 3489660934LL;
      }
      if ( (v11 & 0x80u) != 0LL )
      {
        if ( (*(_BYTE *)(a1 + 8) & 2) != 0 && (v11 & 0x800) == 0 )
        {
          KeBugCheckEx(0xBEu, *(_QWORD *)a1, **(_QWORD **)(a1 + 8LL * i + 24), *(_QWORD *)(a1 + 16), 0xFuLL);
        }
        MiCheckSystemNxFault(a1, v11, 3u);
        if ( *(_QWORD *)a1 >= 0xFFFFF68000000000uLL && *(_QWORD *)a1 <= 0xFFFFF6FFFFFFFFFFuLL )
        {
          KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 8uLL);
        }
        return 0LL;
      }
      if ( !i )
      {
        break;
      }
    }
    v12 = (ULONG_PTR *)(((*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    v13 = *v12;
    if ( (*v12 & 1) == 0 )
    {
      return 3489660934LL;
    }
    if ( (*(_BYTE *)(a1 + 8) & 2) != 0 )
    {
      if ( (v13 & 0x200) != 0 )
      {
        return 3489660934LL;
      }
      if ( (v13 & 0x800) == 0 )
      {
        KeBugCheckEx(0xBEu, *(_QWORD *)a1, *v12, *(_QWORD *)(a1 + 16), 0xAuLL);
      }
    }
    MiCheckSystemNxFault(a1, *v12, 0);
    if ( (unsigned __int16)*(_DWORD *)(48 * ((v13 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 32) > 1u
      || (*(_QWORD *)(48 * ((v13 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) & 1) == 0
      || (*(_DWORD *)(48 * ((v13 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL + 32) & 0x8000000) != 0 )
    {
      MiNoFaultFound(a1, (volatile signed __int64 *)v12, *(_QWORD *)a1, *(_QWORD *)(a1 + 16), 1, v13);
      return 0LL;
    }
  }
  return 3489660934LL;
}

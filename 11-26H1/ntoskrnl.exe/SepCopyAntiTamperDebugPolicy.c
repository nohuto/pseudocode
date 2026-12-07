/*
 * XREFs of SepCopyAntiTamperDebugPolicy
 * Callers:
 *     SepDuplicateAntiTamperPolicy
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCopySid
 */

__int64 __fastcall SepCopyAntiTamperDebugPolicy(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned int v5; // r14d
  _QWORD *Pool2; // rsi
  __int64 v8; // rbp
  PVOID v9; // r12
  unsigned __int8 *v10; // r8
  __int64 i; // rbx

  v2 = 0;
  *(_DWORD *)a2 = *(_DWORD *)a1;
  if ( (*(_BYTE *)a1 & 3) != 3 )
  {
    return v2;
  }
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(a1 + 8);
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    return v2;
  }
  v5 = *(_DWORD *)(a1 + 12);
  if ( v5 && *(_QWORD *)(a1 + 16) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v5, 'aseS');
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    v8 = 0LL;
    while ( 1 )
    {
      v9 = ExAllocatePool2(
             POOL_FLAG_PAGED,
             4LL * *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v8) + 1LL) + 8,
             'iSeS');
      if ( !v9 )
      {
        break;
      }
      v10 = *(unsigned __int8 **)(*(_QWORD *)(a1 + 16) + 8 * v8);
      v2 = RtlCopySid(4 * v10[1] + 8, v9, v10);
      if ( (v2 & 0x80000000) != 0 )
      {
        ExFreePoolWithTag(v9, 0);
        goto LABEL_15;
      }
      Pool2[v8] = v9;
      v8 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v8 >= v5 )
      {
        *(_DWORD *)(a2 + 12) = v5;
        *(_QWORD *)(a2 + 16) = Pool2;
        return v2;
      }
    }
    v2 = -1073741801;
LABEL_15:
    for ( i = 0LL; (unsigned int)i < (unsigned int)v8; i = (unsigned int)(i + 1) )
    {
      ExFreePoolWithTag((PVOID)Pool2[i], 0);
    }
    ExFreePoolWithTag(Pool2, 0);
    return v2;
  }
  return 3221225485LL;
}

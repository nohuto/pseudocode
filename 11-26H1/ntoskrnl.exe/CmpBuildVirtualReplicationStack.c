/*
 * XREFs of CmpBuildVirtualReplicationStack
 * Callers:
 *     CmpReplicateKeyToVirtual
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlULongLongToULong
 */

NTSTATUS __fastcall CmpBuildVirtualReplicationStack(__int64 a1, UNICODE_STRING *a2, _DWORD *a3, _QWORD *a4)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  NTSTATUS result; // eax
  _DWORD *Pool2; // r9
  unsigned __int16 Length; // dx
  __int64 v12; // r8
  wchar_t *i; // rcx
  _WORD *v14; // rcx
  __int16 v15; // dx
  __int64 v16; // r10
  __int16 v17; // ax
  ULONG pulResult; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 12);
  v5 = a1;
  pulResult = 0;
  *a4 = 0LL;
  result = RtlULongLongToULong(48 * v4, &pulResult);
  if ( result >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, pulResult, '  MC');
    if ( Pool2 )
    {
      Length = a2->Length;
      LODWORD(v12) = 4;
      for ( i = a2->Buffer; ; ++i )
      {
        if ( *i == 92 )
        {
          LODWORD(v12) = v12 - 1;
          if ( !(_DWORD)v12 )
          {
            break;
          }
        }
        Length -= 2;
        if ( !Length )
        {
LABEL_20:
          ExFreePoolWithTag(Pool2, 0);
          return STATUS_INVALID_PARAMETER;
        }
      }
      v14 = i + 1;
      v15 = Length - 2;
      if ( v15 )
      {
        while ( 1 )
        {
          v16 = 12LL * (unsigned int)v12;
          *(_QWORD *)&Pool2[v16 + 2] = v14;
          do
          {
            if ( *v14 == 92 )
            {
              break;
            }
            LOWORD(Pool2[12 * (unsigned int)v12]) += 2;
            ++v14;
            v15 -= 2;
          }
          while ( v15 );
          v17 = Pool2[12 * (unsigned int)v12];
          LODWORD(v12) = v12 + 1;
          HIWORD(Pool2[v16]) = v17;
          if ( !v15 )
          {
            break;
          }
          while ( *v14 == 92 )
          {
            ++v14;
            v15 -= 2;
            if ( !v15 )
            {
              goto LABEL_16;
            }
          }
        }
      }
LABEL_16:
      *a3 = v12;
      while ( (unsigned int)v12 > 1 )
      {
        if ( !v5 )
        {
          goto LABEL_20;
        }
        v12 = (unsigned int)(v12 - 1);
        Pool2[12 * v12 + 10] = *(_DWORD *)(v5 + 40) >> 31;
        v5 = *(_QWORD *)(v5 + 72);
      }
      Pool2[10] = 0;
      result = 0;
      *a4 = Pool2;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}

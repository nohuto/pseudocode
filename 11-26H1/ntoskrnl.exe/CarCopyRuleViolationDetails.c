/*
 * XREFs of CarCopyRuleViolationDetails
 * Callers:
 *     CarReportDifPluginRuleViolation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchCopyA
 *     RtlStringCchCopyW
 */

__int64 __fastcall CarCopyRuleViolationDetails(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  wchar_t *v5; // r14
  NTSTATUS v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rbx
  wchar_t *Pool2; // rax
  char *v10; // rsi
  __int64 v11; // rax
  char *v12; // rax

  if ( a1 && a2 )
  {
    v4 = -1LL;
    v5 = 0LL;
    v6 = 0;
    *(_OWORD *)a1 = *(_OWORD *)a2;
    *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
    *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 64);
    *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
    v7 = *(_QWORD *)(a2 + 56);
    if ( v7 )
    {
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( *(_WORD *)(v7 + 2 * v8) );
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 2 * v8 + 2, 'NraC');
      v5 = Pool2;
      if ( !Pool2 )
      {
        v6 = STATUS_NO_MEMORY;
LABEL_21:
        *(_QWORD *)(a1 + 56) = 0LL;
        *(_QWORD *)(a1 + 24) = 0LL;
        return (unsigned int)v6;
      }
      v10 = 0LL;
      v6 = RtlStringCchCopyW(Pool2, v8 + 1, *(NTSTRSAFE_PCWSTR *)(a2 + 56));
      if ( v6 < 0 )
      {
LABEL_15:
        ExFreePoolWithTag(v5, 'NraC');
LABEL_16:
        if ( v10 )
        {
          ExFreePoolWithTag(v10, 'NraC');
        }
        goto LABEL_21;
      }
      *(_QWORD *)(a1 + 56) = v5;
    }
    v11 = *(_QWORD *)(a2 + 24);
    if ( v11 )
    {
      do
      {
        ++v4;
      }
      while ( *(_BYTE *)(v11 + v4) );
      v12 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v4 + 1, 'NraC');
      v10 = v12;
      if ( !v12 )
      {
        v6 = STATUS_NO_MEMORY;
        goto LABEL_14;
      }
      v6 = RtlStringCchCopyA(v12, v4 + 1, *(NTSTRSAFE_PCSTR *)(a2 + 24));
      if ( v6 < 0 )
      {
LABEL_14:
        if ( !v5 )
        {
          goto LABEL_16;
        }
        goto LABEL_15;
      }
      *(_QWORD *)(a1 + 24) = v10;
    }
  }
  else
  {
    v6 = STATUS_INVALID_PARAMETER;
    if ( a1 )
    {
      goto LABEL_21;
    }
  }
  return (unsigned int)v6;
}

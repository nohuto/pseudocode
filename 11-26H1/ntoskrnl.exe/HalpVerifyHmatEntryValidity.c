/*
 * XREFs of HalpVerifyHmatEntryValidity
 * Callers:
 *     HalpNumaGetHmatConfigSize
 * Callees:
 *     RtlULongLongToULong
 */

bool __fastcall HalpVerifyHmatEntryValidity(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // r9
  int v2; // ecx
  NTSTATUS v3; // edx
  int v4; // ecx
  ULONG v5; // r8d
  unsigned __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // rdi
  ULONG v9; // r10d
  __int64 v10; // r11
  ULONG v11; // ebx
  ULONG v12; // ecx
  ULONG pulResult; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  v2 = *a1;
  v3 = 0;
  pulResult = 0;
  if ( !v2 )
  {
    v5 = 40;
LABEL_27:
    if ( *((_DWORD *)v1 + 1) < v5 )
    {
      v3 = STATUS_INVALID_PARAMETER;
    }
    return v3 >= 0;
  }
  v4 = v2 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      v5 = 8;
      goto LABEL_27;
    }
    if ( *((_DWORD *)v1 + 1) >= 0x20u )
    {
      v3 = RtlULongLongToULong(2LL * v1[15], &pulResult);
      if ( v3 < 0 )
      {
        return v3 >= 0;
      }
      v5 = pulResult + 32;
      if ( pulResult < 0xFFFFFFE0 )
      {
        if ( *((_QWORD *)v1 + 2) >> 12 > (unsigned __int64)HalpNumaPageCount
          || (v6 = v1[13], *((_QWORD *)v1 + 2) < v6)
          || (v3 = 0, !(_WORD)v6) )
        {
          v3 = STATUS_INVALID_HW_PROFILE;
          return v3 >= 0;
        }
        goto LABEL_27;
      }
LABEL_8:
      v3 = STATUS_INTEGER_OVERFLOW;
      return v3 >= 0;
    }
    goto LABEL_14;
  }
  if ( *((_DWORD *)v1 + 1) < 0x20u )
  {
LABEL_14:
    v5 = 32;
    goto LABEL_27;
  }
  v3 = RtlULongLongToULong(4LL * *((unsigned int *)v1 + 3), &pulResult);
  if ( v3 < 0 )
  {
    return v3 >= 0;
  }
  if ( pulResult >= 0xFFFFFFE0 )
  {
    goto LABEL_8;
  }
  v8 = *(unsigned int *)(v7 + 16);
  v3 = RtlULongLongToULong(4 * v8, &pulResult);
  if ( v3 < 0 )
  {
    return v3 >= 0;
  }
  v11 = v9 + pulResult;
  if ( v9 + pulResult < v9 )
  {
    goto LABEL_8;
  }
  v3 = RtlULongLongToULong(v8 * v10, &pulResult);
  if ( v3 >= 0 )
  {
    v3 = RtlULongLongToULong(2LL * pulResult, &pulResult);
    if ( v3 >= 0 )
    {
      v5 = -1;
      v12 = v11 + pulResult;
      if ( v11 + pulResult >= v11 )
      {
        v5 = v11 + pulResult;
      }
      v3 = v12 < v11 ? 0xC0000095 : 0;
      if ( v12 >= v11 )
      {
        goto LABEL_27;
      }
    }
  }
  return v3 >= 0;
}

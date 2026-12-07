/*
 * XREFs of AuthzBasepGetClaimAttributeValueCopyoutBufferSize
 * Callers:
 *     AuthzBasepGetClaimAttributesCopyoutBufferSize
 * Callees:
 *     RtlULongLongMult
 */

NTSTATUS __fastcall AuthzBasepGetClaimAttributeValueCopyoutBufferSize(__int64 a1, unsigned __int64 *a2)
{
  int v2; // r8d
  unsigned __int64 v4; // r9
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  unsigned __int64 v11; // kr00_8
  unsigned __int64 v12; // rcx
  __int64 ***v13; // r11
  __int64 **i; // rdx
  unsigned __int64 v15; // r8
  NTSTATUS result; // eax
  int v17; // r8d
  int v18; // r8d
  int v19; // r8d
  ULONGLONG v20; // r10
  ULONGLONG v21; // r10
  __int64 v22; // r11
  __int64 ***v23; // r11
  __int64 **v24; // rdx
  ULONGLONG v25; // r10
  __int64 v26; // r11
  __int64 ***v27; // r11
  __int64 **j; // rdx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // r8
  ULONGLONG pullResult; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 48);
  v4 = *a2;
  pullResult = 0LL;
  v6 = v2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( !v8 )
      {
        v9 = (v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v9 >= v4 )
        {
          v11 = *(unsigned int *)(a1 + 60);
          v10 = 8 * v11;
          pullResult = 0LL;
          if ( is_mul_ok(8uLL, v11) )
          {
            v12 = v9 + v10;
            if ( v9 + v10 >= v9 )
            {
              v13 = (__int64 ***)(a1 + 72);
              for ( i = *v13; i != (__int64 **)v13; i = (__int64 **)*i )
              {
                v15 = v12 + *((unsigned __int16 *)i + 20);
                if ( v15 < v12 )
                {
                  return STATUS_INTEGER_OVERFLOW;
                }
                v12 = v15 + 2;
                if ( v15 + 2 < v15 )
                {
                  return STATUS_INTEGER_OVERFLOW;
                }
              }
              goto LABEL_20;
            }
          }
        }
        return STATUS_INTEGER_OVERFLOW;
      }
      v17 = v8 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( !v19 )
          {
            goto LABEL_17;
          }
          if ( v19 != 10 )
          {
            return STATUS_INVALID_PARAMETER;
          }
        }
        if ( ((v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL) >= v4 )
        {
          result = RtlULongLongMult(0x10uLL, *(unsigned int *)(a1 + 60), &pullResult);
          if ( result < 0 )
          {
            return result;
          }
          v12 = v21 + pullResult;
          if ( v21 + pullResult >= v21 )
          {
            v23 = (__int64 ***)(v22 + 72);
            v24 = *v23;
            while ( v24 != (__int64 **)v23 )
            {
              v29 = v12 + *((unsigned int *)v24 + 12);
              if ( v29 < v12 )
              {
                return STATUS_INTEGER_OVERFLOW;
              }
              v24 = (__int64 **)*v24;
              v12 = v29;
            }
            goto LABEL_20;
          }
        }
      }
      else if ( ((v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL) >= v4 )
      {
        result = RtlULongLongMult(0x10uLL, *(unsigned int *)(a1 + 60), &pullResult);
        if ( result < 0 )
        {
          return result;
        }
        v12 = v25 + pullResult;
        if ( v25 + pullResult >= v25 )
        {
          v27 = (__int64 ***)(v26 + 72);
          for ( j = *v27; j != (__int64 **)v27; j = (__int64 **)*j )
          {
            v30 = v12 + *((unsigned __int16 *)j + 24);
            if ( v30 < v12 )
            {
              return STATUS_INTEGER_OVERFLOW;
            }
            v12 = v30 + 2;
            if ( v30 + 2 < v30 )
            {
              return STATUS_INTEGER_OVERFLOW;
            }
          }
          goto LABEL_20;
        }
      }
      return STATUS_INTEGER_OVERFLOW;
    }
  }
LABEL_17:
  if ( ((v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL) < v4 )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  result = RtlULongLongMult(8uLL, *(unsigned int *)(a1 + 60), &pullResult);
  if ( result >= 0 )
  {
    v12 = v20 + pullResult;
    if ( v20 + pullResult >= v20 )
    {
LABEL_20:
      *a2 = v12;
      return 0;
    }
    return STATUS_INTEGER_OVERFLOW;
  }
  return result;
}

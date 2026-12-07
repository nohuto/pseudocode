/*
 * XREFs of RtlpDetermineDosPathNameType4
 * Callers:
 *     RtlpGetLengthWithoutLastPathElement
 * Callees:
 *     RtlDetermineDosPathNameType_Ustr
 *     RtlEqualUnicodeString
 *     RtlPrefixUnicodeString
 */

__int64 __fastcall RtlpDetermineDosPathNameType4(__int64 a1, UNICODE_STRING *a2, _DWORD *a3, int *a4)
{
  char v7; // r14
  int v8; // eax
  bool v9; // zf
  _DWORD *v10; // r8
  char v11; // bl
  char v12; // bp
  char v13; // cl
  int v14; // eax
  __int64 v15; // rax
  _QWORD v16[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 )
  {
    *a3 = 0;
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !a2 || !a3 || !a4 )
  {
    return 3221225485LL;
  }
  v7 = 0;
  v8 = RtlDetermineDosPathNameType_Ustr(&a2->Length);
  v9 = a2->Length == 4;
  *v10 = v8;
  if ( v9 )
  {
    v13 = 0;
    goto LABEL_30;
  }
  v11 = 1;
  if ( RtlEqualUnicodeString(&RtlpWin32NtRoot, a2, 1u) || RtlEqualUnicodeString(&RtlpWin32NtRootSlash, a2, 1u) )
  {
    v12 = 1;
    goto LABEL_13;
  }
  v12 = 0;
  if ( RtlPrefixUnicodeString(&RtlpWin32NtRootSlash, a2, 1u) )
  {
LABEL_13:
    if ( RtlEqualUnicodeString(&RtlpWin32NtUncRoot, a2, 1u) || RtlEqualUnicodeString(&RtlpWin32NtUncRootSlash, a2, 1u) )
    {
      v12 = 1;
    }
    else if ( !RtlPrefixUnicodeString(&RtlpWin32NtUncRootSlash, a2, 1u) )
    {
      v13 = 1;
      if ( !v12 )
      {
        v15 = (__int64)(a2->Buffer + 4);
        v16[0] = *(_QWORD *)&a2->Length;
        v16[1] = v15;
        LOWORD(v16[0]) -= 8;
        WORD1(v16[0]) -= 8;
        if ( (unsigned int)RtlDetermineDosPathNameType_Ustr((unsigned __int16 *)v16) == 2 )
        {
          goto LABEL_18;
        }
        *a4 |= 0x200u;
LABEL_17:
        v11 = 0;
LABEL_18:
        *a4 |= 0x10u;
        v14 = *a4;
LABEL_19:
        if ( v7 )
        {
          v14 |= 0x40u;
          *a4 = v14;
        }
        if ( v11 )
        {
          *a4 = v14 | 0x20;
        }
        return 0LL;
      }
LABEL_30:
      *a4 |= 0x400u;
      v11 = 0;
      v14 = *a4;
      if ( !v13 )
      {
        goto LABEL_19;
      }
      goto LABEL_18;
    }
    v13 = 1;
    v7 = 1;
    if ( !v12 )
    {
      goto LABEL_17;
    }
    goto LABEL_30;
  }
  return 0LL;
}

/*
 * XREFs of RtlpMuiRegAddAlternateCodePage
 * Callers:
 *     RtlpMuiRegAddLanguageByName
 * Callees:
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     LdrpQueryValueKey
 *     RtlInitUnicodeString
 *     RtlUnicodeStringToInteger
 *     wcslen
 */

void __fastcall RtlpMuiRegAddAlternateCodePage(__int64 a1, void *a2)
{
  size_t v4; // rax
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // ecx
  wchar_t *Pool2; // rdi
  int v9; // esi
  unsigned int v10; // r14d
  unsigned int v11; // r15d
  const wchar_t *i; // rbx
  __int64 v13; // rcx
  __int64 v14; // rax
  ULONG Value; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+50h] BYREF
  int v18; // [rsp+A8h] [rbp+58h] BYREF

  v18 = 7;
  LODWORD(v17) = 0;
  Value = 0;
  DestinationString.Buffer = (wchar_t *)L"AlternateCodePage";
  *(_QWORD *)&DestinationString.Length = 0LL;
  v4 = 2 * wcslen(L"AlternateCodePage");
  if ( v4 >= 0xFFFE )
  {
    LOWORD(v4) = -4;
  }
  DestinationString.Length = v4;
  DestinationString.MaximumLength = v4 + 2;
  v5 = LdrpQueryValueKey(a2, &DestinationString, &v18, 0LL, (ULONG *)&v17);
  if ( v5 != -1073741772 )
  {
    v6 = v17;
    if ( (_DWORD)v17 )
    {
      if ( v5 == -2147483643 )
      {
        LODWORD(v17) = v17 + 2;
        v7 = (v6 + 5) & 0xFFFFFFFC;
        if ( v7 )
        {
          Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v7, 'rtlm');
          if ( Pool2 )
          {
            if ( !(unsigned int)LdrpQueryValueKey(a2, &DestinationString, &v18, Pool2, (ULONG *)&v17)
              && (v18 == 1 || v18 == 7) )
            {
              v9 = 0;
              v10 = (unsigned int)v17 >> 1;
              v11 = 0;
              for ( i = Pool2; v11 < v10 && i && *i; i += (unsigned int)(v14 + 1) )
              {
                if ( !wcsicmp(i, L"*") )
                {
                  *(_WORD *)(a1 + 20) = -1;
                  break;
                }
                RtlInitUnicodeString(&DestinationString, i);
                if ( !RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value) )
                {
                  v13 = v9++;
                  *(_WORD *)(a1 + 2 * v13 + 20) = Value;
                  if ( v9 >= 4 )
                  {
                    break;
                  }
                }
                v14 = -1LL;
                do
                {
                  ++v14;
                }
                while ( i[v14] );
                v11 += v14 + 1;
              }
            }
            ExFreePoolWithTag(Pool2, 0);
          }
        }
      }
    }
  }
}

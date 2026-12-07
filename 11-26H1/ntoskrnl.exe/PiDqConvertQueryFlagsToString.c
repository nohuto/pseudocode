/*
 * XREFs of PiDqConvertQueryFlagsToString
 * Callers:
 *     PiDqTraceQueryCreate
 * Callees:
 *     RtlStringCbCopyExW
 */

__int64 __fastcall PiDqConvertQueryFlagsToString(int a1, wchar_t *a2, unsigned int a3, unsigned int *a4)
{
  wchar_t *v6; // r10
  int v7; // edi
  NTSTATUS v8; // ecx
  unsigned int v9; // ebx
  size_t v10; // rdx
  size_t pcbRemaining; // [rsp+30h] [rbp-10h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+38h] [rbp-8h] BYREF

  v6 = a2;
  v7 = a1;
  if ( (a1 & 0xFFFFFFF8) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v8 = 0;
    v9 = 2;
    if ( a3 >= 2 )
    {
      *a2 = 0;
    }
    ppszDestEnd = a2;
    v10 = a3;
    pcbRemaining = a3;
    if ( (v7 & 1) != 0 )
    {
      v7 &= ~1u;
      v9 = 54;
      if ( a3 >= 0x36 )
      {
        v8 = RtlStringCbCopyExW(v6, a3, L"DevQueryFlagUpdateResults ", &ppszDestEnd, &pcbRemaining, 0x400u);
        if ( v8 < 0 )
        {
          return (unsigned int)v8;
        }
        v6 = ppszDestEnd;
        v10 = pcbRemaining;
      }
    }
    if ( (v7 & 2) != 0 )
    {
      v7 &= ~2u;
      v9 += 52;
      if ( v9 <= a3 )
      {
        v8 = RtlStringCbCopyExW(v6, v10, L"DevQueryFlagAllProperties ", &ppszDestEnd, &pcbRemaining, 0x400u);
        if ( v8 < 0 )
        {
          return (unsigned int)v8;
        }
        v6 = ppszDestEnd;
        v10 = pcbRemaining;
      }
    }
    if ( (v7 & 4) != 0 )
    {
      v7 &= ~4u;
      v9 += 42;
      if ( v9 <= a3 )
      {
        v8 = RtlStringCbCopyExW(v6, v10, L"DevQueryFlagLocalize ", &ppszDestEnd, &pcbRemaining, 0x400u);
        if ( v8 < 0 )
        {
          return (unsigned int)v8;
        }
        v6 = ppszDestEnd;
        v10 = pcbRemaining;
      }
    }
    if ( !v7
      || (v9 += 24, v9 > a3)
      || (v8 = RtlStringCbCopyExW(v6, v10, L"<more flags>", &ppszDestEnd, &pcbRemaining, 0x400u), v8 >= 0) )
    {
      if ( a4 )
      {
        *a4 = v9;
      }
      if ( v9 < a3 )
      {
        return (unsigned int)-1073741789;
      }
    }
  }
  return (unsigned int)v8;
}

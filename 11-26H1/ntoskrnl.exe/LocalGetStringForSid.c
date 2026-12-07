/*
 * XREFs of LocalGetStringForSid
 * Callers:
 *     GetPrintableOperandValue
 *     LocalConvertSDToStringSD_Rev1
 *     LocalGetStringForRelativeAttribute
 * Callees:
 *     LocalConvertSidToStringSidW
 *     LookupSidInTable
 *     RtlNtStatusToDosError
 *     SddlpAlloc
 *     wcscpy_s
 */

__int64 __fastcall LocalGetStringForSid(PSID Sid, wchar_t **a2, __int64 a3, __int64 a4, int a5, char a6)
{
  unsigned int v8; // edi
  _BYTE *v9; // rax
  _BYTE *v10; // rsi
  __int64 v11; // rax
  size_t v12; // rbx
  wchar_t *v13; // rax
  const wchar_t *v15; // r8
  int v16; // eax
  int v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v18 = 0LL;
  if ( Sid && a2 )
  {
    v8 = 0;
    v9 = LookupSidInTable(0LL, Sid, a3, a4, v17, a6, &v18);
    v10 = v9;
    if ( v9 )
    {
      v11 = *((unsigned int *)v9 + 3);
    }
    else
    {
      if ( !v18 )
      {
        v16 = LocalConvertSidToStringSidW(Sid, a2);
        if ( v16 < 0 )
        {
          return RtlNtStatusToDosError(v16);
        }
        return v8;
      }
      v11 = 2LL;
    }
    v12 = 2 * v11 + 2;
    v13 = (wchar_t *)SddlpAlloc(v12);
    *a2 = v13;
    if ( v13 )
    {
      v15 = (const wchar_t *)(v10 + 2);
      if ( !v10 )
      {
        v15 = L"SA";
      }
      wcscpy_s(v13, v12 >> 1, v15);
    }
    else
    {
      return 8;
    }
    return v8;
  }
  return 87LL;
}

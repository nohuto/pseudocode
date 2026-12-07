/*
 * XREFs of ApiSetQuerySchemaInfo_V7
 * Callers:
 *     ApiSetQuerySchemaInfo
 * Callees:
 *     ApiSetpEvaluateContract
 *     ApiSetpGetContractKeyInfo
 *     ApiSetpGetExtensionNameKeyInfo
 *     ApiSetpSearchForSectionIndex_V7
 *     RtlCompareUnicodeStrings
 */

__int64 __fastcall ApiSetQuerySchemaInfo_V7(__int64 a1, __int64 a2, char *a3, bool *a4)
{
  unsigned __int16 v6; // r10
  char v8; // dl
  unsigned __int16 v9; // bp
  unsigned __int64 v11; // rcx
  WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  __int64 result; // rax
  bool v15; // bl
  char v16; // di
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int128 v21; // [rsp+30h] [rbp-68h] BYREF
  __int128 v22; // [rsp+40h] [rbp-58h]
  __int64 v23; // [rsp+50h] [rbp-48h]

  *a3 = 0;
  *a4 = 0;
  v6 = *(_WORD *)a2;
  v8 = 0;
  v9 = v6 >> 1;
  if ( v6 >= 8u )
  {
    v11 = **(_QWORD **)(a2 + 8) & 0xFFFFFFDFFFDFFFDFuLL;
    if ( v11 == 0x2D004900500041LL || v11 == 0x2D005400580045LL )
    {
      v8 = 1;
    }
  }
  v12 = *(WCHAR **)(a2 + 8);
  if ( v8 )
  {
    v23 = 0LL;
    v21 = 0LL;
    v16 = 0;
    v15 = 0;
    v22 = 0LL;
    if ( ApiSetpGetContractKeyInfo(v12, v9, 1, (__int64)&v21) )
    {
      v17 = ApiSetpEvaluateContract(a1, (__int64)&v21);
      if ( v17 )
      {
        v18 = v17 - 241;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( !v19 || (v20 = v19 - 1) == 0 || (unsigned int)(v20 - 1) <= 1 )
          {
            v16 = 1;
          }
        }
      }
      else
      {
        v16 = 1;
        v15 = 1;
      }
    }
  }
  else
  {
    if ( v6 >= 0x14u )
    {
      v6 = 20;
    }
    if ( RtlCompareUnicodeStrings(v12, (unsigned __int64)v6 >> 1, L"schemaext-", 0xAuLL, 1u) )
    {
      return 3221225485LL;
    }
    v13 = *(const WCHAR **)(a2 + 8);
    v23 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    if ( !ApiSetpGetExtensionNameKeyInfo(v13, v9, 1, (__int64)&v21) )
    {
      return 3221225485LL;
    }
    v15 = (unsigned __int16)ApiSetpSearchForSectionIndex_V7(
                              a1,
                              (unsigned int *)(a1 + 80),
                              (__int64)&v21,
                              (*(_BYTE *)(a1 + 89) & 2) != 0) != 0xFFFF;
    v16 = v15;
  }
  *a3 = v16;
  result = 0LL;
  *a4 = v15;
  return result;
}

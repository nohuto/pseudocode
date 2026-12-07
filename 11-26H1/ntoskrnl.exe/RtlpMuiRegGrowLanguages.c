/*
 * XREFs of RtlpMuiRegGrowLanguages
 * Callers:
 *     RtlpMuiRegGetOrAddLangInfo
 * Callees:
 *     _SafeReallocBlob
 */

_QWORD *__fastcall RtlpMuiRegGrowLanguages(__int64 a1, int a2)
{
  _QWORD *result; // rax
  unsigned int v3; // edx
  unsigned int v4; // ebx
  ULONG v5; // [rsp+20h] [rbp-28h]
  int v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(v7) = a2;
  result = 0LL;
  if ( a1 )
  {
    v3 = *(unsigned __int16 *)(a1 + 6);
    v4 = v3 + 4;
    if ( v3 + 4 >= *(unsigned __int16 *)(a1 + 4) )
    {
      result = 0LL;
      LODWORD(v7) = 0;
      if ( v4 >= v3 )
      {
        result = SafeReallocBlob((unsigned int *)a1, 24LL, v4, 0x1Cu, v5, v6, &v7);
        if ( result )
        {
          *(_DWORD *)result = v7;
          result[2] = result + 3;
          *((_WORD *)result + 2) = v4;
        }
      }
    }
    else
    {
      return (_QWORD *)a1;
    }
  }
  return result;
}

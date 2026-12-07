/*
 * XREFs of IopGenericScoreRequirement
 * Callers:
 *     <none>
 * Callees:
 *     RtlIoDecodeMemIoResource
 */

__int64 __fastcall IopGenericScoreRequirement(_IO_RESOURCE_DESCRIPTOR *a1)
{
  ULONGLONG v1; // rax
  ULONGLONG v2; // r9
  signed __int64 v3; // rcx
  __int64 result; // rax
  ULONGLONG v5; // [rsp+38h] [rbp+10h] BYREF
  ULONGLONG v6; // [rsp+40h] [rbp+18h] BYREF
  ULONGLONG v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v1 = RtlIoDecodeMemIoResource(a1, &v5, &v6, &v7);
  v2 = v5;
  if ( !v5 )
  {
    v2 = 1LL;
  }
  v3 = (v7 - (~(v2 - 1) & (v2 + v6 - 1)) - v1 + 1) / v2 + 1;
  if ( v3 < 0 )
  {
    return 0xFFFFFFFFLL;
  }
  result = 0x7FFFFFFFLL;
  if ( v3 <= 0x7FFFFFFF )
  {
    return (unsigned int)v3;
  }
  return result;
}

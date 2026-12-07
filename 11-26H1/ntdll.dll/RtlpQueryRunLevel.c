/*
 * XREFs of RtlpQueryRunLevel
 * Callers:
 *     RtlQueryInformationActivationContext
 * Callees:
 *     DbgPrintEx
 *     RtlpLocateActivationContextSection
 */

__int64 __fastcall RtlpQueryRunLevel(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  unsigned int v7; // edx
  unsigned int v8; // r8d
  char *v9; // r9
  __int64 v10; // rdx
  int v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  v11 = 0;
  if ( !a2 )
  {
    return 0LL;
  }
  result = RtlpLocateActivationContextSection(a2, 0LL, 1u, &v12, &v11);
  if ( (_DWORD)result == -1072365567 )
  {
    return 0LL;
  }
  if ( (int)result >= 0 )
  {
    v6 = (unsigned int)a2[6];
    v7 = 1;
    v8 = *(_DWORD *)((char *)a2 + v6 + 8);
    v9 = (char *)a2 + *(unsigned int *)((char *)a2 + v6 + 12);
    while ( v7 < v8 )
    {
      if ( (v9[24 * v7] & 2) != 0 )
      {
        goto LABEL_9;
      }
      ++v7;
    }
    if ( v7 == v8 )
    {
      DbgPrintEx(
        0x33u,
        0,
        "SXS: %s() found activation context data at %p with assembly roster that has no root\n",
        "RtlpQueryRunLevel",
        a2);
      return 3222601731LL;
    }
LABEL_9:
    v10 = *(unsigned int *)&v9[24 * v7 + 16];
    if ( *(_DWORD *)((char *)a2 + v10) == 108 )
    {
      *a3 = 0;
      a3[1] = *(_DWORD *)((char *)a2 + v10 + 100);
      a3[2] = *(_DWORD *)((char *)a2 + v10 + 104);
      return 0LL;
    }
    DbgPrintEx(0x33u, 0, "SXS: %s() found activation context data at %p with wrong format\n", "RtlpQueryRunLevel", a2);
    return 3222601731LL;
  }
  return result;
}

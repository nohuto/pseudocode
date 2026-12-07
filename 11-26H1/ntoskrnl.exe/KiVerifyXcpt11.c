/*
 * XREFs of KiVerifyXcpt11
 * Callers:
 *     KiVerifyScopesExecute
 * Callees:
 *     KiVerifyXcptFilter
 */

__int64 __fastcall KiVerifyXcpt11(__int64 a1)
{
  __int64 v1; // rdx
  int *v2; // r8
  int v3; // ecx
  __int64 result; // rax

  v1 = a1;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    ++**(_DWORD **)a1;
    v2 = (int *)(a1 + 12);
    v3 = *(_DWORD *)(a1 + 12);
    *(_DWORD *)(v1 + 12) = v3 + 12;
    if ( v3 == 24 )
    {
      KiVerifyXcptFilter(v1);
    }
  }
  else
  {
    v2 = (int *)(a1 + 12);
    *(_DWORD *)(a1 + 12) = -1;
    *(_DWORD *)(a1 + 16) = 1;
  }
  result = *v2;
  *(_QWORD *)(v1 + 24) += result;
  return result;
}

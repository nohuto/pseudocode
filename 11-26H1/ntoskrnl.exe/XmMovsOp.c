/*
 * XREFs of XmMovsOp
 * Callers:
 *     <none>
 * Callees:
 *     XmGetStringAddress
 *     XmSetSourceValue
 *     XmStoreResult
 */

void __fastcall XmMovsOp(__int64 a1)
{
  int v2; // edi
  int *StringAddress; // rax
  __int64 v4; // rcx
  int *v5; // rax
  int v6; // edx

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 139)
    || (!*(_BYTE *)(a1 + 137)
      ? (v2 = *(unsigned __int16 *)(a1 + 28), *(_WORD *)(a1 + 28) = 0)
      : (v2 = *(_DWORD *)(a1 + 28), *(_DWORD *)(a1 + 28) = 0),
        v2) )
  {
    do
    {
      StringAddress = XmGetStringAddress(a1, *(_DWORD *)(a1 + 116), 6u);
      XmSetSourceValue(a1, (unsigned __int16 *)StringAddress);
      v5 = XmGetStringAddress(v4, 0, 7u);
      v6 = *(_DWORD *)(a1 + 108);
      *(_QWORD *)(a1 + 88) = v5;
      XmStoreResult(a1, v6);
      --v2;
    }
    while ( v2 );
  }
}

/*
 * XREFs of XmOutsOp
 * Callers:
 *     <none>
 * Callees:
 *     x86BiosWriteIoSpace
 *     XmGetStringAddress
 *     XmSetSourceValue
 */

void __fastcall XmOutsOp(__int64 a1)
{
  int v2; // edi
  unsigned __int16 i; // si
  int *StringAddress; // rax

  v2 = 1;
  if ( *(_BYTE *)(a1 + 139) )
  {
    if ( *(_BYTE *)(a1 + 137) )
    {
      v2 = *(_DWORD *)(a1 + 28);
      *(_DWORD *)(a1 + 28) = 0;
    }
    else
    {
      v2 = *(unsigned __int16 *)(a1 + 28);
      *(_WORD *)(a1 + 28) = 0;
    }
  }
  for ( i = *(_WORD *)(a1 + 108); v2; --v2 )
  {
    StringAddress = XmGetStringAddress(a1, *(_DWORD *)(a1 + 116), 6u);
    XmSetSourceValue(a1, (unsigned __int16 *)StringAddress);
    x86BiosWriteIoSpace(*(_DWORD *)(a1 + 120), i, *(_DWORD *)(a1 + 108));
  }
}

/*
 * XREFs of XmInsOp
 * Callers:
 *     <none>
 * Callees:
 *     x86BiosReadIoSpace
 *     XmGetStringAddress
 *     XmStoreResult
 */

void __fastcall XmInsOp(__int64 a1)
{
  int v2; // edi
  unsigned __int16 i; // si
  int *StringAddress; // rax
  int v5; // ecx
  unsigned __int32 IoSpace; // eax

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
    StringAddress = XmGetStringAddress(a1, 0, 7u);
    v5 = *(_DWORD *)(a1 + 120);
    *(_QWORD *)(a1 + 88) = StringAddress;
    IoSpace = x86BiosReadIoSpace(v5, i);
    XmStoreResult(a1, IoSpace);
  }
}

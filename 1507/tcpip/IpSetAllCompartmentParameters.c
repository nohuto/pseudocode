/*
 * XREFs of IpSetAllCompartmentParameters @ 0x1C01639F0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C0163B58 (IppCommitSetAllCompartmentParameters.c)
 *     IppValidateSetAllCompartmentParameters @ 0x1C0163EFC (IppValidateSetAllCompartmentParameters.c)
 */

__int64 __fastcall IpSetAllCompartmentParameters(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // edi
  __int64 v3; // rbx
  int v4; // edx
  int v5; // edx

  v1 = *(_DWORD *)(a1 + 52);
  v2 = 0;
  v3 = a1;
  if ( !v1 )
  {
    v2 = IppValidateSetAllCompartmentParameters();
    if ( (v2 & 0x80000000) != 0 )
      return v2;
    a1 = v3;
    goto LABEL_10;
  }
  v4 = v1 - 1;
  if ( !v4 )
    return (unsigned int)IppValidateSetAllCompartmentParameters();
  v5 = v4 - 1;
  if ( !v5 )
  {
LABEL_10:
    IppCommitSetAllCompartmentParameters(a1);
    return v2;
  }
  if ( v5 == 1 )
  {
    IppDereferenceCompartment(*(_QWORD *)(a1 + 56));
    *(_QWORD *)(v3 + 56) = 0LL;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}

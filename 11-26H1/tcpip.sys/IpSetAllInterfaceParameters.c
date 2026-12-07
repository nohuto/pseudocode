/*
 * XREFs of IpSetAllInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllInterfaceParameters
 *     IppDereferenceInterface
 *     IppValidateSetAllInterfaceParameters
 */

__int64 __fastcall IpSetAllInterfaceParameters(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rdi
  int v3; // ebx
  int v6; // edx
  int v7; // edx

  v1 = *(_DWORD *)(a1 + 52);
  v2 = a1;
  if ( v1 )
  {
    v6 = v1 - 1;
    if ( !v6 )
    {
      return (unsigned int)IppValidateSetAllInterfaceParameters(a1);
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      return (unsigned int)IppCommitSetAllInterfaceParameters(a1);
    }
    if ( v7 == 1 )
    {
      v3 = 0;
      IppDereferenceInterface(*(PVOID *)(a1 + 56));
      *(_QWORD *)(v2 + 56) = 0LL;
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    v3 = IppValidateSetAllInterfaceParameters(a1);
    if ( v3 >= 0 )
    {
      a1 = v2;
      return (unsigned int)IppCommitSetAllInterfaceParameters(a1);
    }
  }
  return (unsigned int)v3;
}

/*
 * XREFs of IpSetAllInterfaceParameters @ 0x140086EF0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x140087B18 (IppValidateSetAllInterfaceParameters.c)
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
      return (unsigned int)IppValidateSetAllInterfaceParameters();
    v7 = v6 - 1;
    if ( !v7 )
      return (unsigned int)IppCommitSetAllInterfaceParameters(a1);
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
    v3 = IppValidateSetAllInterfaceParameters();
    if ( v3 >= 0 )
    {
      a1 = v2;
      return (unsigned int)IppCommitSetAllInterfaceParameters(a1);
    }
  }
  return (unsigned int)v3;
}

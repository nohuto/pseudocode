/*
 * XREFs of KsepGetLoadedModulesList
 * Callers:
 *     KsepResolveApplicableShimsForDriver
 *     KseRegisterShimEx
 * Callees:
 *     KsepPoolAllocatePaged
 *     KsepPoolFreePaged
 *     ZwQuerySystemInformation
 */

__int64 __fastcall KsepGetLoadedModulesList(int **a1)
{
  ULONG i; // ebx
  int *Paged; // rax
  int *v5; // rdi
  NTSTATUS v6; // eax
  unsigned int v7; // ebx
  int v8; // ebx
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF

  ReturnLength = 0;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  for ( i = 304; ; i = 296 * v8 + 8 )
  {
    Paged = (int *)KsepPoolAllocatePaged(i);
    v5 = Paged;
    if ( !Paged )
    {
      break;
    }
    v6 = ZwQuerySystemInformation(SystemModuleInformation, Paged, i, &ReturnLength);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *a1 = v5;
      return v7;
    }
    if ( v6 != STATUS_INFO_LENGTH_MISMATCH )
    {
      KsepPoolFreePaged(v5);
      return v7;
    }
    v8 = *v5;
    KsepPoolFreePaged(v5);
  }
  return (unsigned int)-1073741670;
}

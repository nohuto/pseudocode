/*
 * XREFs of PspCalculateUserAttributeListSize
 * Callers:
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall PspCalculateUserAttributeListSize(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(unsigned int *)(a1 + 600);
  if ( (_DWORD)v1 )
  {
    return *(unsigned int *)(a1 + 604) + ((32 * v1) | 8);
  }
  else
  {
    return 0LL;
  }
}

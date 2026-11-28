/*
 * XREFs of sub_18055BBF0 @ 0x18055BBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall sub_18055BBF0(__int64 a1)
{
  char v2; // bp

  v2 = 1;
  if ( !*(_BYTE *)(a1 + 72) && (*(int (__fastcall **)(__int64))(a1 + 88))(a1 + 73) >= 0 )
    *(_BYTE *)(a1 + 72) = 1;
  if ( *(_BYTE *)(a1 + 73) )
    return 0;
  if ( !*(_BYTE *)(a1 + 680) && (*(int (__fastcall **)(__int64))(a1 + 696))(a1 + 681) >= 0 )
    *(_BYTE *)(a1 + 680) = 1;
  if ( *(_BYTE *)(a1 + 681) )
    return 0;
  if ( !*(_BYTE *)(a1 + 776) && (*(int (__fastcall **)(__int64))(a1 + 792))(a1 + 777) >= 0 )
    *(_BYTE *)(a1 + 776) = 1;
  if ( *(_BYTE *)(a1 + 777) )
    return 0;
  if ( !*(_BYTE *)(a1 + 904) && (*(int (__fastcall **)(__int64))(a1 + 920))(a1 + 905) >= 0 )
    *(_BYTE *)(a1 + 904) = 1;
  if ( *(_BYTE *)(a1 + 905) )
    return 0;
  return v2;
}

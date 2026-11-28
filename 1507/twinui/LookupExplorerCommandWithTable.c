/*
 * XREFs of LookupExplorerCommandWithTable @ 0x180003EB8
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180005690 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     CompareStringOrdinal_0 @ 0x18013BCB2 (CompareStringOrdinal_0.c)
 */

__int64 __fastcall LookupExplorerCommandWithTable(__int64 a1, __int64 a2, const WCHAR *a3)
{
  LPCWCH *v4; // rbx
  unsigned int v5; // edi
  int v6; // eax

  v4 = (LPCWCH *)&unk_1805C1448;
  v5 = 0;
  do
  {
    if ( (__int64)v4 >= (__int64)GUID_2e228ba3_ea25_4378_97b6_d574faeba356.Data4 )
      break;
    v6 = CompareStringOrdinal_0(a3, -1, *(v4 - 1), -1, 1);
    if ( v6 == 2 )
      v5 = *(_DWORD *)v4;
    v4 += 2;
  }
  while ( v6 == 3 );
  return v5;
}

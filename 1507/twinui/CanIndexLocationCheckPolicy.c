/*
 * XREFs of CanIndexLocationCheckPolicy @ 0x18052256C
 * Callers:
 *     ?CanAddFolderToTargetLibrary@@YAJPEAUIShellItem@@0@Z @ 0x180413A58 (-CanAddFolderToTargetLibrary@@YAJPEAUIShellItem@@0@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     CanIndexLocation @ 0x1805224A0 (CanIndexLocation.c)
 *     IsLocationBlockedByPolicy @ 0x1805233A0 (IsLocationBlockedByPolicy.c)
 */

_BOOL8 __fastcall CanIndexLocationCheckPolicy(__int64 a1, __int64 a2)
{
  BOOL v2; // edi
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  HIDWORD(pv) = HIDWORD(a2);
  v2 = 0;
  LODWORD(pv) = 0;
  if ( (unsigned int)CanIndexLocation(a1, (int *)&pv)
    && (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, &pv) >= 0 )
  {
    v2 = IsLocationBlockedByPolicy(pv) == 0;
    CoTaskMemFree_0(pv);
  }
  return v2;
}

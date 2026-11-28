/*
 * XREFs of CanIndexLocation @ 0x1805224A0
 * Callers:
 *     CanIndexLocationCheckPolicy @ 0x18052256C (CanIndexLocationCheckPolicy.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     IsIndexerSupportedDriveType @ 0x180522F64 (IsIndexerSupportedDriveType.c)
 */

__int64 __fastcall CanIndexLocation(__int64 a1, int *a2)
{
  unsigned int v4; // esi
  int v5; // edi
  int v7; // [rsp+40h] [rbp+8h] BYREF
  LPCWSTR pszPath; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 1077936128LL, &v7) >= 0
    && v7 == 0x40000000
    && (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pszPath) >= 0 )
  {
    if ( PathIsNetworkPathW(pszPath) )
    {
      v5 = 1;
    }
    else if ( (unsigned int)IsIndexerSupportedDriveType(pszPath) )
    {
      v4 = 1;
    }
    else
    {
      v5 = 2;
    }
    CoTaskMemFree_0((LPVOID)pszPath);
  }
  if ( a2 )
    *a2 = v5;
  return v4;
}

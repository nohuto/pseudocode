/*
 * XREFs of MergeLNFixedVerInfo @ 0x18000D084
 * Callers:
 *     GetFileVersionInfoExW @ 0x18000DF00 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoByHandle @ 0x1800554D0 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     FindVersionResourceSafe @ 0x18000DE74 (FindVersionResourceSafe.c)
 *     FilterCorruptedModuleException @ 0x180093FC4 (FilterCorruptedModuleException.c)
 */

__int64 __fastcall MergeLNFixedVerInfo(__int64 a1, __int64 a2)
{
  __int64 VersionResourceSafe; // rax
  unsigned int v5; // [rsp+20h] [rbp-18h]
  unsigned int v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  v6 = 0;
  VersionResourceSafe = FindVersionResourceSafe(0LL, a1, &v6);
  if ( VersionResourceSafe )
  {
    if ( v6 < 0x5C )
    {
      return 13;
    }
    else
    {
      *(_OWORD *)(a2 + 40) = *(_OWORD *)(VersionResourceSafe + 40);
      *(_OWORD *)(a2 + 56) = *(_OWORD *)(VersionResourceSafe + 56);
      *(_OWORD *)(a2 + 72) = *(_OWORD *)(VersionResourceSafe + 72);
      *(_DWORD *)(a2 + 88) = *(_DWORD *)(VersionResourceSafe + 88);
    }
  }
  else
  {
    return 1813;
  }
  return v5;
}

/*
 * XREFs of MiChargeSystemImageCommitment
 * Callers:
 *     MiMapSystemImage
 * Callees:
 *     MiAcquireNonPagedResources
 *     MiReleaseNonPagedResources
 *     MiSectionControlArea
 */

__int64 __fastcall MiChargeSystemImageCommitment(__int64 a1)
{
  unsigned int v1; // eax
  int v2; // r8d

  v1 = *(_DWORD *)(*(_QWORD *)MiSectionControlArea(a1) + 8LL);
  if ( v1 )
  {
    if ( v2 == 1 )
    {
      if ( (int)MiAcquireNonPagedResources(&MiSystemPartition, v1, 0LL, 0LL) < 0 )
      {
        return 3221225626LL;
      }
    }
    else
    {
      MiReleaseNonPagedResources((__int64)&MiSystemPartition, v1);
    }
  }
  return 0LL;
}

/*
 * XREFs of CmpInitGlobalQuotaAllowed
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     <none>
 */

__int64 CmpInitGlobalQuotaAllowed()
{
  char v0; // al
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rcx
  __int64 v3; // rax
  __int64 result; // rax

  CmpSizeOfPagedPoolInBytes = MmSizeOfPagedPoolInBytes;
  if ( CmRegistrySizeLimitLength == 4 && CmRegistrySizeLimitType == 4 && CmRegistrySizeLimit )
  {
    v0 = 1;
  }
  else
  {
    v0 = 0;
    if ( CmRegistrySizeLimitLength == 8 && CmRegistrySizeLimitType == 11 && CmRegistrySizeLimit )
    {
      goto LABEL_10;
    }
  }
  if ( !v0 )
  {
    v1 = MmSizeOfPagedPoolInBytes / 3uLL;
    goto LABEL_11;
  }
LABEL_10:
  CmpQuotaExplicitlySet = 1;
  v1 = (((unsigned __int64)MmSizeOfPagedPoolInBytes * (unsigned __int128)0xCCCCCCCCCCCCCCCDuLL) >> 64) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( CmRegistrySizeLimit < v1 )
  {
    CmpGlobalQuota = CmRegistrySizeLimit;
    v1 = CmRegistrySizeLimit;
    goto LABEL_13;
  }
LABEL_11:
  CmpGlobalQuota = v1;
LABEL_13:
  v2 = 0xFFFFFFFFLL;
  if ( v1 <= 0xFFFFFFFF && (v2 = 0x1000000LL, v1 >= 0x1000000) )
  {
    v2 = v1;
  }
  else
  {
    CmpGlobalQuota = v2;
  }
  CmpGlobalQuotaWarning = 95 * (v2 / 0x64);
  if ( CmSystemHiveLimitSize )
  {
    result = (unsigned int)(CmSystemHiveLimitSize << 20);
  }
  else
  {
    if ( *(_QWORD *)(*(_QWORD *)qword_140E2EF88 + 22288LL) >= 0xC0000uLL )
    {
      LODWORD(v3) = 393216;
    }
    else
    {
      v3 = *(_QWORD *)(*(_QWORD *)qword_140E2EF88 + 22288LL) >> 1;
    }
    result = (unsigned int)((_DWORD)v3 << 12);
  }
  CmSystemHiveLimitSize = result;
  return result;
}

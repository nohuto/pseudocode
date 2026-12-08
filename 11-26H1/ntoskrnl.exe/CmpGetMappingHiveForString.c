/*
 * XREFs of CmpGetMappingHiveForString
 * Callers:
 *     CmpGetVirtualStoreRoot
 *     CmpVirtualBranchIsReplicated
 *     CmpVirtualPathPresent
 * Callees:
 *     CmpCompareUnicodeString
 *     CmpHashUnicodeComponent
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 */

__int64 __fastcall CmpGetMappingHiveForString(unsigned __int16 *a1, _QWORD *a2)
{
  unsigned int v4; // ebp
  int v5; // ebx
  char *v6; // rcx
  unsigned int i; // edi
  __int64 v9; // rsi
  UNICODE_STRING *v10; // rcx

  v4 = 0;
  v5 = CmpHashUnicodeComponent(a1);
  ExAcquireFastMutex(&CmpSIDMappingLock);
  if ( CmSIDMappingCacheHit >= 0
    && CmSIDMappingCacheHit < CmpSIDToHiveMappingCount
    && (v6 = (char *)CmpSIDToHiveMapping + 32 * CmSIDMappingCacheHit, *((_DWORD *)v6 + 4) == v5)
    && *(_WORD *)v6 == *a1
    && !(unsigned int)CmpCompareUnicodeString((UNICODE_STRING *)v6, (UNICODE_STRING *)a1, 0) )
  {
    *a2 = *((_QWORD *)CmpSIDToHiveMapping + 4 * CmSIDMappingCacheHit + 3);
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= CmpSIDToHiveMappingCount )
      {
        v4 = -1073741275;
        goto LABEL_7;
      }
      v9 = 32LL * i;
      v10 = (UNICODE_STRING *)((char *)CmpSIDToHiveMapping + v9);
      if ( *(_DWORD *)((char *)CmpSIDToHiveMapping + v9 + 16) == v5
        && v10->Length == *a1
        && !(unsigned int)CmpCompareUnicodeString(v10, (UNICODE_STRING *)a1, 0) )
      {
        break;
      }
    }
    CmSIDMappingCacheHit = i;
    *a2 = *(_QWORD *)((char *)CmpSIDToHiveMapping + v9 + 24);
  }
LABEL_7:
  KeReleaseGuardedMutex(&CmpSIDMappingLock);
  return v4;
}

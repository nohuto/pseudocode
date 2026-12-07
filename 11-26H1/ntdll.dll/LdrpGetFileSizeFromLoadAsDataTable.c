/*
 * XREFs of LdrpGetFileSizeFromLoadAsDataTable
 * Callers:
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetImageSize
 *     LdrpResGetMappingSize
 * Callees:
 *     LdrpInitMuiCrits
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 */

__int64 __fastcall LdrpGetFileSizeFromLoadAsDataTable(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  int v4; // edx

  if ( !a1 )
  {
    return 0LL;
  }
  v3 = 0LL;
  LdrpInitMuiCrits(a1, a2);
  RtlEnterCriticalSection(&LoadAsDataCrits);
  v4 = LoadAsDataTableCount;
  if ( LoadAsDataTableCount )
  {
    while ( v4 > 0 )
    {
      if ( *((_QWORD *)LoadAsDataTable + 6 * --v4) == a1 )
      {
        v3 = *((_QWORD *)LoadAsDataTable + 6 * v4 + 2);
        break;
      }
    }
  }
  RtlLeaveCriticalSection(&LoadAsDataCrits);
  return v3;
}

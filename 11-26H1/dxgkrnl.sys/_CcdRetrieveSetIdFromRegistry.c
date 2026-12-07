/*
 * XREFs of _CcdRetrieveSetIdFromRegistry
 * Callers:
 *     ?GetSetId@CONNECTED_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@XZ
 *     ?GetSetId@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAPEBVCCD_SET_STRING_ID@@XZ
 *     _CcdLazyRetrieveSetIdFromRegistry
 * Callees:
 *     ??0CCD_SET_STRING_ID@@QEAA@AEBU_UNICODE_STRING@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??4CCD_SET_STRING_ID@@QEAAAEAV0@AEBV0@@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     _CcdRetrieveValueFromRegistry
 */

__int64 __fastcall CcdRetrieveSetIdFromRegistry(HANDLE KeyHandle, const WCHAR *a2, CCD_SET_STRING_ID *a3)
{
  __int64 v6; // r9
  int v7; // eax
  void *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rcx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v13[64]; // [rsp+40h] [rbp-40h] BYREF
  void *v14; // [rsp+C8h] [rbp+48h] BYREF

  v14 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  v7 = CcdRetrieveValueFromRegistry(KeyHandle, &DestinationString, &v14, v6);
  v8 = v14;
  LODWORD(v9) = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry4(2LL, v7, (__int64)KeyHandle, (__int64)a2, (__int64)a3);
    WdLogGlobalForLineNumber = 672;
  }
  else if ( v14 && *((_DWORD *)v14 + 1) == 1 )
  {
    v10 = *((_DWORD *)v14 + 2) & 0xFFFFFFFE;
    if ( (*((_DWORD *)v14 + 2) & 0xFFFFFFFE) != 0 )
    {
      do
      {
        if ( *(_WORD *)((char *)v14 + v10 + 10) )
        {
          break;
        }
        v10 = (unsigned int)(v10 - 2);
      }
      while ( (_DWORD)v10 );
    }
    DestinationString.Length = v10;
    *(_DWORD *)(&DestinationString.MaximumLength + 1) = 0;
    DestinationString.MaximumLength = v10;
    DestinationString.Buffer = (wchar_t *)((char *)v14 + 12);
    CCD_SET_STRING_ID::CCD_SET_STRING_ID((CCD_SET_STRING_ID *)v13, &DestinationString);
    v9 = *(int *)CCD_SET_STRING_ID::operator=(a3, (__int64)v13);
    CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)v13);
    if ( (int)v9 < 0 )
    {
      WdLogSingleEntry4(2LL, v9, (__int64)KeyHandle, (__int64)a2, (__int64)a3);
      WdLogGlobalForLineNumber = 708;
    }
  }
  else
  {
    WdLogSingleEntry4(2LL, *((unsigned int *)v14 + 1), (__int64)KeyHandle, (__int64)a2, (__int64)a3);
    WdLogGlobalForLineNumber = 680;
    LODWORD(v9) = -1073741788;
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
  return (unsigned int)v9;
}

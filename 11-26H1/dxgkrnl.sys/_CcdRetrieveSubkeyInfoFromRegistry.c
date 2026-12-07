/*
 * XREFs of _CcdRetrieveSubkeyInfoFromRegistry
 * Callers:
 *     ??$_ForEachSetSubkey@VTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGP6AJPEAVTOPOLOGY_SET_DESCRIPTOR@0@PEAX@Z2@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall CcdRetrieveSubkeyInfoFromRegistry(HANDLE KeyHandle, ULONG Index, _QWORD *a3)
{
  void *v3; // rdi
  PVOID v7; // rax
  NTSTATUS v8; // eax
  unsigned int v9; // ebx
  ULONG Length; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  Length = 1024;
  *a3 = 0LL;
  do
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v3);
    v7 = operator new[](Length, 0x63644356u, POOL_FLAG_PAGED);
    v3 = v7;
    if ( !v7 )
    {
      WdLogSingleEntry1(2LL, Length);
      WdLogGlobalForLineNumber = 385;
      v9 = -1073741801;
      goto LABEL_9;
    }
    v8 = ZwEnumerateKey(KeyHandle, Index, KeyBasicInformation, v7, Length, &Length);
    v9 = v8;
  }
  while ( v8 == STATUS_BUFFER_OVERFLOW || v8 == STATUS_BUFFER_TOO_SMALL );
  if ( v8 >= 0 )
  {
    *a3 = v3;
    return v9;
  }
LABEL_9:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v3);
  return v9;
}

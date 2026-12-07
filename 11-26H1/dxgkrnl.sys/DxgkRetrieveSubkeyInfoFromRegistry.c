/*
 * XREFs of ?DxgkRetrieveSubkeyInfoFromRegistry@@YAJPEAXKAEAV?$unique_ptr@U_KEY_BASIC_INFORMATION@@U?$byte_array_deleter@U_KEY_BASIC_INFORMATION@@@DxgMonitor@@@wistd@@@Z
 * Callers:
 *     ?RetrieveMonitorFrequencyRangeFromRegistry@MonitorModes@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_ptr@U_KEY_BASIC_INFORMATION@@U?$byte_array_deleter@U_KEY_BASIC_INFORMATION@@@DxgMonitor@@@wistd@@QEAAXPEAU_KEY_BASIC_INFORMATION@@@Z
 */

__int64 __fastcall DxgkRetrieveSubkeyInfoFromRegistry(HANDLE KeyHandle, ULONG Index, void **a3)
{
  PVOID v5; // rbx
  ULONG Length; // r14d
  void *v8; // rbp
  NTSTATUS v9; // eax
  unsigned int v10; // edi
  void *v12; // rcx
  ULONG ResultLength; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0LL;
  Length = 1024;
  wistd::unique_ptr<_KEY_BASIC_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_BASIC_INFORMATION>>::reset(a3, 0LL);
  while ( 1 )
  {
    v8 = v5;
    v5 = operator new[](Length, 0x4D677844u, POOL_FLAG_PAGED);
    if ( v8 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
    }
    if ( !v5 )
    {
      break;
    }
    ResultLength = 0;
    v9 = ZwEnumerateKey(KeyHandle, Index, KeyBasicInformation, v5, Length, &ResultLength);
    Length = ResultLength;
    v10 = v9;
    if ( v9 != STATUS_BUFFER_OVERFLOW && v9 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_7;
    }
  }
  WdLogSingleEntry1(2LL, Length);
  WdLogGlobalForLineNumber = 225;
  v10 = -1073741801;
LABEL_7:
  if ( (v10 & 0x80000000) == 0 )
  {
    v12 = *a3;
    *a3 = v5;
    if ( !v12 )
    {
      return v10;
    }
LABEL_14:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
    return v10;
  }
  if ( v5 )
  {
    v12 = v5;
    goto LABEL_14;
  }
  return v10;
}

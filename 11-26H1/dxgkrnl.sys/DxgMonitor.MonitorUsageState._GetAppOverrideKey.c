/*
 * XREFs of ?_GetAppOverrideKey@MonitorUsageState@DxgMonitor@@AEBAJAEBU_UNICODE_STRING@@PEA_K@Z
 * Callers:
 *     ?GetAppOverride@MonitorUsageState@DxgMonitor@@QEBA_NU_GUID@@@Z
 *     ?SetAppOverride@MonitorUsageState@DxgMonitor@@QEAAJU_GUID@@0I_K_NPEBU_UNICODE_STRING@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorUsageState::_GetAppOverrideKey(
        DxgMonitor::MonitorUsageState *this,
        const struct _UNICODE_STRING *a2,
        unsigned __int64 *a3)
{
  char *v6; // rbx
  unsigned int v7; // esi
  SIZE_T v8; // rax
  __int64 v9; // rdx
  char *v10; // rdi
  NTSTATUS appended; // edi
  unsigned int Length; // esi
  unsigned __int64 v13; // rax
  __int64 result; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 HashValue; // [rsp+88h] [rbp+48h] BYREF

  v6 = 0LL;
  v7 = 130;
  while ( 1 )
  {
    v7 *= 2;
    v8 = 2LL * v7;
    if ( !is_mul_ok(v7, 2uLL) )
    {
      v8 = -1LL;
    }
    v10 = (char *)operator new[](v8, 0x4D677844u, POOL_FLAG_PAGED);
    if ( v6 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
    }
    if ( !v10 )
    {
      break;
    }
    LOBYTE(v9) = 1;
    v6 = v10;
    appended = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)this + 96LL))(
                 *(_QWORD *)this,
                 v9,
                 v7,
                 v10);
    if ( appended >= 0 )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, (PCWSTR)v6);
      DestinationString.MaximumLength = 2 * v7 - 2;
      appended = RtlAppendUnicodeStringToString(&DestinationString, a2);
    }
    if ( appended != STATUS_BUFFER_OVERFLOW && appended != STATUS_BUFFER_TOO_SMALL )
    {
      if ( appended < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)this, appended);
        WdLogGlobalForLineNumber = 416;
LABEL_22:
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
        return (unsigned int)appended;
      }
      HashValue = 0LL;
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, (PCWSTR)v6);
      Length = DestinationString.Length;
      DestinationString.Length = (DestinationString.Length >> 1) & 0xFFFE;
      appended = RtlHashUnicodeString(&DestinationString, 1u, 0, (PULONG)&HashValue);
      if ( appended < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 443;
      }
      if ( Length <= 2 )
      {
        if ( appended < 0 )
        {
          goto LABEL_22;
        }
      }
      else
      {
        DestinationString.MaximumLength -= DestinationString.Length;
        v13 = (unsigned __int64)DestinationString.Length >> 1;
        DestinationString.Length = Length - DestinationString.Length;
        DestinationString.Buffer = (wchar_t *)&v6[2 * v13];
        appended = RtlHashUnicodeString(&DestinationString, 1u, 0, (PULONG)&HashValue + 1);
        if ( appended < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 453;
          goto LABEL_22;
        }
      }
      *a3 = HashValue;
      goto LABEL_22;
    }
    appended = STATUS_BUFFER_TOO_SMALL;
    if ( v7 >= 0x410 )
    {
      goto LABEL_22;
    }
  }
  WdLogSingleEntry0(6LL);
  result = 3221225495LL;
  WdLogGlobalForLineNumber = 391;
  return result;
}

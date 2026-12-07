/*
 * XREFs of ?AppendProductCodeId@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EDIDV1_IsEDIDBaseBlock@@YAJPEBE@Z
 *     ?EDIDV1_ObtainMonitorProductCodeID@@YAJPEBEPEAG@Z
 *     ?MonitorLogBadEDID@@YAXJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::AppendProductCodeId(
        DxgMonitor::EdidMonitorDescriptor *this,
        struct _UNICODE_STRING *a2)
{
  const unsigned __int8 *v2; // rax
  unsigned int v3; // ebx
  int IsEDIDBaseBlock; // eax
  const unsigned __int8 *v6; // r9
  int v7; // eax
  UNICODE_STRING *v8; // r11
  NTSTATUS appended; // eax
  WCHAR Source[4]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v11; // [rsp+28h] [rbp-20h]

  if ( *((_DWORD *)this + 4) )
  {
    v2 = (const unsigned __int8 *)*((_QWORD *)this + 3);
    if ( v2 )
    {
      while ( 1 )
      {
        v2 = *(const unsigned __int8 **)v2;
        if ( !v2 )
        {
          break;
        }
        if ( *((_DWORD *)v2 + 2) == 2 )
        {
          IsEDIDBaseBlock = EDIDV1_IsEDIDBaseBlock(v2 + 24);
          v3 = IsEDIDBaseBlock;
          if ( IsEDIDBaseBlock < 0 )
          {
            WdLogSingleEntry1(3LL, IsEDIDBaseBlock);
            WdLogGlobalForLineNumber = 733;
            MonitorLogBadEDID(v3);
            goto LABEL_4;
          }
          *(_QWORD *)Source = 0LL;
          v11 = 0;
          v7 = EDIDV1_ObtainMonitorProductCodeID(v6, Source);
          v3 = v7;
          if ( v7 < 0 )
          {
            WdLogSingleEntry1(2LL, v7);
            WdLogGlobalForLineNumber = 361;
            return v3;
          }
          appended = RtlAppendUnicodeToString(v8, Source);
          v3 = appended;
          if ( appended < 0 )
          {
            WdLogSingleEntry1(2LL, appended);
            WdLogGlobalForLineNumber = 363;
            return v3;
          }
          return 0LL;
        }
      }
    }
  }
  WdLogSingleEntry1(3LL, (__int64)this);
  WdLogGlobalForLineNumber = 720;
  v3 = -1071841279;
LABEL_4:
  WdLogSingleEntry1(2LL, (int)v3);
  WdLogGlobalForLineNumber = 358;
  return v3;
}

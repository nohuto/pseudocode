/*
 * XREFs of ?ValidateChangeMessageFilter@@YAHPEAUtagPROCESSINFO@@I@Z
 * Callers:
 *     _ChangeWindowMessageFilter
 *     _ChangeWindowMessageFilterEx
 * Callees:
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall ValidateChangeMessageFilter(struct tagPROCESSINFO *a1, int a2)
{
  __int16 v2; // ebx^2

  v2 = HIWORD(a2);
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned __int8)UIPrivilegeIsolation::MeetsUIPIThreshold(
                            ((unsigned __int64)a1 + 304) & -(__int64)(a1 != 0LL),
                            0x2000LL) )
    {
      goto LABEL_3;
    }
LABEL_6:
    UserSetLastError(5);
    EtwTraceUIPISystemError((__int64)a1, 0LL, 3LL);
    return 0LL;
  }
  if ( *((_DWORD *)a1 + 76) <= 0x1000u )
  {
    goto LABEL_6;
  }
LABEL_3:
  if ( v2 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  return 1LL;
}

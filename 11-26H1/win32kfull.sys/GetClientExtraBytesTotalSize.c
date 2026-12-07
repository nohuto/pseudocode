/*
 * XREFs of ?GetClientExtraBytesTotalSize@@YAHPEBUtagWND@@@Z
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     ?UserModeSupportsPartitionedExtraBytes@NonClient@Scrollbar@@YA_NXZ
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GetClientExtraBytesTotalSize(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ebx
  Scrollbar::NonClient *v6; // rcx

  v5 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL);
  if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline(a1, a2, a3, a4)
    && Scrollbar::NonClient::UserModeSupportsPartitionedExtraBytes(v6) )
  {
    v5 += *(_DWORD *)(*((_QWORD *)a1 + 5) + 336LL);
  }
  return v5;
}

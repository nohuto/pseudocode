/*
 * XREFs of ?GetClientExtraBytesTotalSize@@YAHPEBUtagWND@@@Z
 * Callers:
 *     xxxCreateWindowEx
 * Callees:
 *     ?UserModeSupportsPartitionedExtraBytes@NonClient@Scrollbar@@YA_NXZ
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GetClientExtraBytesTotalSize(const struct tagWND *a1)
{
  unsigned int v2; // ebx
  Scrollbar::NonClient *v3; // rcx

  v2 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL);
  if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
    && Scrollbar::NonClient::UserModeSupportsPartitionedExtraBytes(v3) )
  {
    v2 += *(_DWORD *)(*((_QWORD *)a1 + 5) + 336LL);
  }
  return v2;
}

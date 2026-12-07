/*
 * XREFs of ?GETCLIENTWNDINFOOFFSET@@YAHPEBUtagWND@@@Z
 * Callers:
 *     GETCLIENTWNDINFO
 * Callees:
 *     ?UserModeSupportsPartitionedExtraBytes@NonClient@Scrollbar@@YA_NXZ
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GETCLIENTWNDINFOOFFSET(const struct tagWND *a1)
{
  Scrollbar::NonClient *v2; // rcx

  if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
    && Scrollbar::NonClient::UserModeSupportsPartitionedExtraBytes(v2) )
  {
    return (*(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL) + 7) & 0xFFFFFFF8;
  }
  else
  {
    return (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL) - 48);
  }
}

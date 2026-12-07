/*
 * XREFs of __ft_process_marker_get_handle
 * Callers:
 *     RtlGetFeatureToggleConfiguration
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     sprintf_s
 */

__int64 __fastcall _ft_process_marker_get_handle(int a1)
{
  char Buffer[64]; // [rsp+20h] [rbp-58h] BYREF

  memset_thunk_772440563353939046(Buffer, 0, 0x40uLL);
  sprintf_s(Buffer, 0x40uLL, "Local\\FT:lock:%d", a1);
  return 0LL;
}

/*
 * XREFs of ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1803533A4
 * Callers:
 *     ?CloseSession@CMtPtLocal@@UEAAXXZ @ 0x1803507A0 (-CloseSession@CMtPtLocal@@UEAAXXZ.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180350830 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?IsDirty@CMtPtLocal@@UEAAHXZ @ 0x180352060 (-IsDirty@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x180352358 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 *     ?_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ @ 0x180352D0C (-_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800695BC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     sub_180149C24 @ 0x180149C24 (sub_180149C24.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HANDLE __fastcall CMtPtLocal::_GetHandleWithAccessAndShareMode(CMtPtLocal *this, DWORD a2, DWORD a3)
{
  __int64 v5; // rcx
  unsigned __int16 *v6; // rbx
  WCHAR FileName[56]; // [rsp+40h] [rbp-98h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    StringCchCopyW((char *)FileName, 50LL, *(char **)(*(_QWORD *)(v5 + 576) + 8LL));
  }
  else
  {
    v6 = (unsigned __int16 *)(v5 + 52);
    if ( !(unsigned int)sub_180149C24((char *)(v5 + 52), (char *)FileName) )
    {
      StringCchCopyW((char *)FileName, 50LL, (char *)L"\\\\.\\A:");
      FileName[4] = (unsigned __int16)CharUpperW((LPWSTR)*v6);
      return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
    }
  }
  FileName[48] = 0;
  return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
}

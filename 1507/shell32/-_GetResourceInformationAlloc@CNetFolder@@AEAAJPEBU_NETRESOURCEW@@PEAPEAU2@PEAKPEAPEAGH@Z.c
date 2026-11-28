/*
 * XREFs of ?_GetResourceInformationAlloc@CNetFolder@@AEAAJPEBU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGH@Z @ 0x1803058C8
 * Callers:
 *     ?_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUHWND__@@@Z @ 0x1803051C4 (-_GetNetResourceInfoAndRestOfPath@CNetFolder@@AEAAJPEAU_NETRESOURCEW@@PEAPEAU2@PEAKPEAPEAGHPEAUH.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180306B9C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     SHWNetGetResourceInformationAlloc @ 0x18024E588 (SHWNetGetResourceInformationAlloc.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     SkipServerSlashes @ 0x1804EA480 (SkipServerSlashes.c)
 */

__int64 __fastcall CNetFolder::_GetResourceInformationAlloc(
        CNetFolder *this,
        struct _NETRESOURCEW *a2,
        struct _NETRESOURCEW **a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        int a6)
{
  void *v9; // rcx
  int ResourceInformationAlloc; // edi
  int v11; // eax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  const WCHAR *v14; // rax
  PWSTR v15; // rax
  PWSTR v16; // rax

  v9 = (void *)WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x20) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xCu,
      (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids,
      a6);
  if ( a6 )
  {
    *a5 = 0LL;
    ResourceInformationAlloc = CTLocalAllocPolicy::Alloc(v9, 64, 0x238uLL, (void **)a3);
    if ( ResourceInformationAlloc >= 0 )
    {
      *a4 = 568;
      (*a3)->lpRemoteName = (LPWSTR)&(*a3)[1];
      (*a3)->dwType = a2->dwType;
      v11 = StringCchCopyW((char *)(*a3)->lpRemoteName, 260LL, (char *)a2->lpRemoteName);
      v13 = *a3;
      ResourceInformationAlloc = v11;
      if ( v11 < 0 )
      {
        LocalFree(v13);
        *a3 = 0LL;
        *a4 = 0;
      }
      else
      {
        v14 = (const WCHAR *)SkipServerSlashes(v13[3], v12);
        v15 = StrChrW(v14, 0x5Cu);
        if ( v15 )
        {
          (*a3)->dwDisplayType = 3;
          v16 = StrChrW(v15 + 1, 0x5Cu);
          if ( v16 )
            *v16 = 0;
        }
        else
        {
          (*a3)->dwDisplayType = 2;
        }
      }
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(
        Microsoft_Windows_Shell_CoreHandle,
        &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Start);
    ResourceInformationAlloc = SHWNetGetResourceInformationAlloc(a2, a3, a4, (void **)a5);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(
        Microsoft_Windows_Shell_CoreHandle,
        &Shell32_NetFolder_SHWNetGetResourceInformationAlloc_Stop);
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x20) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xDu,
      (__int64)&WPP_c893216abc055568df8f5de0839ba2cb_Traceguids,
      ResourceInformationAlloc);
  return (unsigned int)ResourceInformationAlloc;
}

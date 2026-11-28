/*
 * XREFs of ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x18026D060
 * Callers:
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x1802708F4 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     ?CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z @ 0x18026B230 (-CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x180270714 (-_SniffPath@CProximityParams@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CProximityParams::PromptUser(LPVOID *this, const unsigned __int16 *a2)
{
  LSTATUS v4; // esi
  _QWORD *v5; // r14
  HWND hWnd; // [rsp+30h] [rbp-268h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-260h] BYREF
  DWORD pdwType; // [rsp+3Ch] [rbp-25Ch] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-258h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-248h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x17u, (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids);
  v4 = -2147418113;
  if ( a2 )
  {
    memset_0(psz, 0, 0x208uLL);
    pcbData = 520;
    v4 = SHGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
           0LL,
           &pdwType,
           psz,
           &pcbData);
    if ( v4 >= 0 )
    {
      v4 = CreateAndGiveWindowForeground(&hWnd);
      if ( v4 >= 0 )
      {
        SHCLSIDFromString(psz, &pclsid);
        v5 = this + 2;
        v4 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_9394e091_a034_4f1b_b088_5b53a06c65fa, this + 2);
        if ( v4 < 0 )
        {
          DestroyWindow(hWnd);
        }
        else
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, const unsigned __int16 *, HWND))(*(_QWORD *)*v5 + 40LL))(
                 *v5,
                 &g_AutoplayDeviceDataManager,
                 a2,
                 hWnd);
          if ( v4 < 0 )
            goto LABEL_14;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoPlay_Proximity_Sniff_Start);
          v4 = CProximityParams::_SniffPath((CProximityParams *)this, a2);
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 72LL))(*v5, *((unsigned int *)this + 3));
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_AutoPlay_Proximity_Sniff_Stop);
          if ( v4 < 0 )
LABEL_14:
            ATL::AtlComPtrAssign((struct IUnknown **)this + 2, 0LL);
        }
      }
    }
  }
  return (unsigned int)v4;
}

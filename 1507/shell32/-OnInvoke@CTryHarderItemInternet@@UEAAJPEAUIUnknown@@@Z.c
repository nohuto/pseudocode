/*
 * XREFs of ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x18022BA30
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x1802263B0 (-IsValidOpenSearchTemplate@@YAHPEBG@Z.c)
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z @ 0x18022D194 (-_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CTryHarderItemInternet::OnInvoke(CTryHarderItemInternet *this, struct IUnknown *a2)
{
  HRESULT WordWheelText; // ebx
  WCHAR *v4; // rdi
  bool v5; // zf
  SHELLEXECUTEINFOW pExecInfo; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcchOut[2]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR pszOut[264]; // [rsp+B8h] [rbp-50h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_TryHarder_Internet_Rollover_Start);
  WordWheelText = 0;
  if ( *((_DWORD *)this + 6) == 6 || (unsigned int)IsValidOpenSearchTemplate(*((PCWSTR *)this + 9)) )
  {
    v4 = 0LL;
    v5 = *((_DWORD *)this + 6) == 8;
    *(_QWORD *)pcchOut = 0LL;
    if ( v5 )
    {
      WordWheelText = CTryHarderItemInternet::_GetWordWheelText(this, (unsigned __int16 **)pcchOut);
      if ( WordWheelText < 0 )
        goto LABEL_14;
      v4 = *(WCHAR **)pcchOut;
    }
    pcchOut[0] = 260;
    WordWheelText = AssocQueryStringW(0, ASSOCSTR_EXECUTABLE, L"http", L"open", pszOut, pcchOut);
    if ( WordWheelText >= 0 )
    {
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.cbSize = 112;
      pExecInfo.lpFile = pszOut;
      if ( v4 )
        pExecInfo.lpParameters = v4;
      else
        pExecInfo.lpParameters = (LPCWSTR)*((_QWORD *)this + 9);
      pExecInfo.nShow = 1;
      WordWheelText = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
    }
    CoTaskMemFree(v4);
  }
LABEL_14:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_TryHarder_Internet_Rollover_Stop);
  return (unsigned int)WordWheelText;
}

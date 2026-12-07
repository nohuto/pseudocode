/*
 * XREFs of ?GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z
 */

__int64 __fastcall CLockScreenStatics::GetAccessStatusForApplication(
        CLockScreenStatics *this,
        HSTRING a2,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a3)
{
  unsigned __int16 **v4; // rdx
  const unsigned __int16 *StringRawBuffer; // rdi
  void **v6; // r8
  int CallingProcessPackageFamilyName; // ebx
  CLockScreenStatics *v8; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int16 *v11; // [rsp+28h] [rbp-10h] BYREF

  *(_DWORD *)a3 = 0;
  if ( a2 && (StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL)) != 0LL )
  {
    v11 = 0LL;
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(&v11, v4, v6);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      pv = 0LL;
      CallingProcessPackageFamilyName = GenerateAppUserModelId(v11, StringRawBuffer, (unsigned __int16 **)&pv);
      if ( CallingProcessPackageFamilyName >= 0 )
      {
        CallingProcessPackageFamilyName = CLockScreenStatics::_GetAccessStatus(v8, (const unsigned __int16 *)pv, a3);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v11);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}

/*
 * XREFs of ?GetEnvironmentVariableBool@CTpSettings@@CAJPEAHPEBG@Z @ 0x1800D15A8
 * Callers:
 *     ??0CTpLogger@@QEAA@XZ @ 0x1800C8F58 (--0CTpLogger@@QEAA@XZ.c)
 *     ?ReadSettingBool@CTpSettings@@CAJPEAHPEBG1H@Z @ 0x1800D147C (-ReadSettingBool@CTpSettings@@CAJPEAHPEBG1H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CTpSettings::GetEnvironmentVariableBool(int *a1, const WCHAR *a2)
{
  int v3; // ebx
  signed int EnvironmentVariableW; // eax
  signed int LastError; // ecx
  __int64 result; // rax
  WCHAR Buffer[256]; // [rsp+20h] [rbp-218h] BYREF

  v3 = 0;
  *a1 = 0;
  EnvironmentVariableW = GetEnvironmentVariableW(a2, Buffer, 0x100u);
  if ( EnvironmentVariableW )
  {
    if ( (unsigned __int64)EnvironmentVariableW < 0x100 )
    {
      LOBYTE(v3) = _wtoi((const wchar_t *)Buffer) != 0;
      result = 0LL;
      *a1 = v3;
    }
    else
    {
      return 2147942522LL;
    }
  }
  else
  {
    LastError = GetLastError();
    result = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      return (unsigned int)LastError;
  }
  return result;
}

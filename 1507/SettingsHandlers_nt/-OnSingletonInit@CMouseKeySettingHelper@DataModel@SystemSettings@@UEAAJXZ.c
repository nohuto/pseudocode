/*
 * XREFs of ?OnSingletonInit@CMouseKeySettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x18002F470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeySettingHelper::OnSingletonInit(
        SystemSettings::DataModel::CMouseKeySettingHelper *this)
{
  unsigned int v1; // ebx
  signed int LastError; // eax
  int v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+24h] [rbp-34h]
  __int64 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h]

  v6 = 0;
  v1 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v5 = 28;
  if ( SystemParametersInfoW(0x36u, 0x1Cu, &v5, 0) )
  {
    *((_BYTE *)this + 168) = v6 & 1;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v1;
}

/*
 * XREFs of ?TryGetString@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@PEBG1@Z
 * Callers:
 *     ??R_lambda_10825b8ae890a1dc19d83ed8e1513741_@@QEBA@PEAUHKEY__@@PEBG@Z
 *     ?FromWinLogon@ImmersiveShellComponentsConfiguration@@SA?AU?$com_ptr@UImmersiveShellComponentsConfiguration@@@winrt@@XZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 */

// Hidden C++ exception states: #wind=1
char *__fastcall TryGetString(char *pvData, HKEY hkey, LPCWSTR lpSubKey, LPCWSTR lpValue)
{
  char *v8; // rax
  unsigned __int32 ValueW; // eax
  char *v10; // rax
  unsigned __int64 v11; // rdx
  unsigned int pdwType; // [rsp+20h] [rbp-48h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  std::wstring::wstring((__int64)pvData);
  pcbData[1] = 1;
  pcbData[0] = 0;
  if ( !RegGetValueW(hkey, lpSubKey, lpValue, 2u, 0LL, 0LL, pcbData) )
  {
    std::wstring::resize(pvData, (unsigned __int64)pcbData[0] >> 1);
    v8 = pvData;
    if ( *((_QWORD *)pvData + 3) > 7uLL )
    {
      v8 = *(char **)pvData;
    }
    ValueW = RegGetValueW(hkey, lpSubKey, lpValue, 2u, 0LL, v8, pcbData);
    if ( ValueW )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        60LL,
        (__int64)"pcshell\\twinui\\immersiveshellbuilder\\lib\\RegistryHelpers.h",
        (const char *)ValueW,
        pdwType);
    }
    v10 = pvData;
    if ( *((_QWORD *)pvData + 3) > 7uLL )
    {
      v10 = *(char **)pvData;
    }
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( *(_WORD *)&v10[2 * v11] );
    std::wstring::resize(pvData, v11);
  }
  return pvData;
}

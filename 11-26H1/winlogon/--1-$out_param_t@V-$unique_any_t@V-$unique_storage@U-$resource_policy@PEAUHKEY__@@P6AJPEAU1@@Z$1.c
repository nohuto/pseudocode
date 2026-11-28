/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x14003BBC0
 * Callers:
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140038B8C (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14003B9D0 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x14005D624 (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  HKEY *v1; // rdi
  HKEY v2; // rbp
  HKEY v3; // rsi
  DWORD LastError; // ebx

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = *(HKEY **)a1;
    v2 = *(HKEY *)(a1 + 8);
    v3 = **(HKEY **)a1;
    if ( v3 )
    {
      LastError = GetLastError();
      RegCloseKey(v3);
      SetLastError(LastError);
    }
    *v1 = v2;
  }
}

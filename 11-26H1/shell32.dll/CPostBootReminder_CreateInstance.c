/*
 * XREFs of CPostBootReminder_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPostBootReminder@@@12@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CPostBootReminder_CreateInstance(__int64 a1, _DWORD *a2, __int64 *a3)
{
  unsigned int v5; // edi
  volatile int *v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    Microsoft::WRL::Details::Make<CPostBootReminder,>(&v8);
    if ( v8 )
    {
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>>(
             v8,
             a2,
             a3);
      if ( v8 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(
          v8,
          v6);
      }
    }
  }
  return v5;
}

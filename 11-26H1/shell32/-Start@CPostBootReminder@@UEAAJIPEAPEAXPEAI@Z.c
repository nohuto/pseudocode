/*
 * XREFs of ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z @ 0x18019CD00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049EE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18004A514 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___ @ 0x18019CD98 (Windows--Internal--ComTaskPool--QueueTask__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___.c)
 *     ?InternalAddRef@?$ComPtr@VCPostBootReminder@@@WRL@Microsoft@@IEBAXXZ @ 0x180226C80 (-InternalAddRef@-$ComPtr@VCPostBootReminder@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CPostBootReminder::Start(CPostBootReminder *this, volatile int *a2, void **a3, unsigned int *a4)
{
  char *v4; // rbx
  __int64 v5; // rcx
  volatile int *v6; // rdx
  int v7; // edi
  int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (char *)this - 8;
  *a4 = 0;
  if ( this != (CPostBootReminder *)8 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CPostBootReminder *)((char *)this + 20), a2);
  *(_QWORD *)v9 = v4;
  Microsoft::WRL::ComPtr<CPostBootReminder>::InternalAddRef(v9, a2, a3);
  v10 = v4;
  v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___(v5, v9);
  if ( *(_QWORD *)v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(
      *(__int64 *)v9,
      v6);
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (int)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v7);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(
      (__int64)v4,
      v6);
  return (unsigned int)v7;
}

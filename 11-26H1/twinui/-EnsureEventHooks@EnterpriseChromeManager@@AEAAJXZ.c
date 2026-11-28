/*
 * XREFs of ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x1801D59A8
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1801D5D90 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x1801D5958 (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 */

__int64 __fastcall EnterpriseChromeManager::EnsureEventHooks(EnterpriseChromeManager *this)
{
  EnterpriseChromeManager **v1; // rax
  unsigned int v2; // esi
  DWORD *v3; // r14
  __int64 v4; // rdx
  HWINEVENTHOOK *v5; // rdi
  EnterpriseChromeManager *v6; // rbx
  HWINEVENTHOOK v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v1 = (EnterpriseChromeManager **)_lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
                                     (_lambda_aec159daf75c9a566e43618f77172940_ *)&v10,
                                     this);
  v2 = 0;
  v3 = (DWORD *)&unk_180438030;
  v5 = (HWINEVENTHOOK *)(v4 + 344);
  v6 = *v1;
  while ( v2 < 3 )
  {
    if ( !*v5 )
    {
      v7 = SetWinEventHook(*v3, *v3, 0LL, g_winEventProc, 0, 0, 1u);
      *v5 = v7;
      if ( !v7 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x109,
          (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
          (const char *)0x8007000ELL);
        EnterpriseChromeManager::DestroyEventHooks(v6);
        return 2147942414LL;
      }
    }
    ++v2;
    ++v5;
    ++v3;
  }
  return 0LL;
}

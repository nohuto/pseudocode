/*
 * XREFs of ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z @ 0x180468AE0
 * Callers:
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180467430 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAccountItemWidget@@IEAA@XZ @ 0x180468810 (--0CAccountItemWidget@@IEAA@XZ.c)
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x180468BC8 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 */

__int64 __fastcall CAccountItemWidget::CreateCredential(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        CAccountItemWidget **a7)
{
  CAccountItemWidget *v11; // rax
  CAccountItemWidget *v12; // rdi
  int v13; // esi

  *a7 = 0LL;
  v11 = (CAccountItemWidget *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
    v12 = CAccountItemWidget::CAccountItemWidget(v11);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v13 = CAccountItemWidget::Initialize(v12, a1, a2, a4, a3, a5, 0LL, a6, 0, 2);
    if ( v13 >= 0 )
      *a7 = v12;
    else
      (*(void (__fastcall **)(CAccountItemWidget *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}

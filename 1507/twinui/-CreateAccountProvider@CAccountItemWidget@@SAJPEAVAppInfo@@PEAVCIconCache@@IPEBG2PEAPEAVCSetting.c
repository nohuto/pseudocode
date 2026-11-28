/*
 * XREFs of ?CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSettingsWidget@@@Z @ 0x180468A04
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x180466CB4 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAccountItemWidget@@IEAA@XZ @ 0x180468810 (--0CAccountItemWidget@@IEAA@XZ.c)
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x180468BC8 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 */

__int64 __fastcall CAccountItemWidget::CreateAccountProvider(
        struct AppInfo *a1,
        struct CIconCache *a2,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct CSettingsWidget **a6)
{
  CAccountItemWidget *v10; // rax
  struct CSettingsWidget *v11; // rdi
  int v12; // esi

  *a6 = 0LL;
  v10 = (CAccountItemWidget *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v11 = CAccountItemWidget::CAccountItemWidget(v10);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v12 = CAccountItemWidget::Initialize(v11, a1, a2, 0LL, a3, a4, a5, 0LL, 0, 0);
    if ( v12 >= 0 )
      *a6 = v11;
    else
      (*(void (__fastcall **)(struct CSettingsWidget *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}

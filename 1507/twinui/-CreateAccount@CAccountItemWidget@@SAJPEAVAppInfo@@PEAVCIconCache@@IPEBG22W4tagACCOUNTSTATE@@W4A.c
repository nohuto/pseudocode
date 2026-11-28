/*
 * XREFs of ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z @ 0x180468914
 * Callers:
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x180466FA4 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAccountItemWidget@@IEAA@XZ @ 0x180468810 (--0CAccountItemWidget@@IEAA@XZ.c)
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x180468BC8 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 */

__int64 __fastcall CAccountItemWidget::CreateAccount(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        CAccountItemWidget **a9)
{
  CAccountItemWidget *v13; // rax
  CAccountItemWidget *v14; // rdi
  int v15; // esi

  *a9 = 0LL;
  v13 = (CAccountItemWidget *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 )
    v14 = CAccountItemWidget::CAccountItemWidget(v13);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v15 = CAccountItemWidget::Initialize(v14, a1, a2, 1LL, a3, a4, a5, a6, a7, a8);
    if ( v15 >= 0 )
      *a9 = v14;
    else
      (*(void (__fastcall **)(CAccountItemWidget *))(*(_QWORD *)v14 + 8LL))(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}

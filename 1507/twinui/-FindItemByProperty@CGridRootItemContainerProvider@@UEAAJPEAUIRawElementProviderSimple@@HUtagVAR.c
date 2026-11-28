/*
 * XREFs of ?FindItemByProperty@CGridRootItemContainerProvider@@UEAAJPEAUIRawElementProviderSimple@@HUtagVARIANT@@PEAPEAU2@@Z @ 0x180302500
 * Callers:
 *     <none>
 * Callees:
 *     ?DoInvoke@?$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@IEAAJHZZ @ 0x18030352C (-DoInvoke@-$PatternProvider@VCGridGroupGridProvider@@UIGridProvider@@$02@DirectUI@@IEAAJHZZ.c)
 */

__int64 __fastcall CGridRootItemContainerProvider::FindItemByProperty(
        CGridRootItemContainerProvider *this,
        struct IRawElementProviderSimple *a2,
        unsigned int a3,
        struct tagVARIANT *a4,
        struct IRawElementProviderSimple **a5)
{
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v6; // xmm0
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  IRecordInfo *v9; // [rsp+40h] [rbp-18h]

  pRecInfo = a4->pRecInfo;
  v6 = *(_OWORD *)&a4->vt;
  if ( !a5 )
    return 2147942487LL;
  *a5 = 0LL;
  v8 = v6;
  v9 = pRecInfo;
  return ((__int64 (__fastcall *)(char *, __int64, struct IRawElementProviderSimple *, _QWORD, __int128 *, struct IRawElementProviderSimple **))DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke)(
           (char *)this - 32,
           66LL,
           a2,
           a3,
           &v8,
           a5);
}

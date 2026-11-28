/*
 * XREFs of ??$Start@AEAPEAGAEAPEBGAEA_NAEAPEAGAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@UserAssocVerifyHash@DefaultAssocTelemetry@@SA?AV01@AEAPEAGAEAPEBGAEA_N0AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x1802555C8
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x180032640 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180120CFC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Instance@DefaultAssocTelemetry@@KAPEAV1@XZ @ 0x180255EE4 (-Instance@DefaultAssocTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG0_N00@Z @ 0x180257654 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG0_N00@Z.c)
 */

struct wil::details::IFailureCallback *__fastcall DefaultAssocTelemetry::UserAssocVerifyHash::Start<unsigned short * &,unsigned short const * &,bool &,unsigned short * &,CMemString<CMemString_PolicyCoTaskMem> &>(
        struct wil::details::IFailureCallback *a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        bool *a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6)
{
  struct DefaultAssocTelemetry *v10; // rax

  v10 = DefaultAssocTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    a1,
    *((_QWORD *)v10 + 1),
    (__int64)"UserAssocVerifyHash");
  *(_QWORD *)a1 = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
  DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(a1, *a2, *a3, *a4, *a5, *a6);
  return a1;
}

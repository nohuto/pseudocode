/*
 * XREFs of ?DoesItemExist@CGroup@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802BC9B0
 * Callers:
 *     ?CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z @ 0x1802B9990 (-CheckItemChanged@CGroupShaper@GridGrouping@@QEAAJIPEA_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CGroup::DoesItemExist(
        GridGrouping::CGroup *this,
        struct IShellItem *a2,
        struct GridGrouping::CGroupItem *a3,
        bool *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct GridGrouping::CGroupItem *, bool *))(**((_QWORD **)this + 9) + 32LL))(
           *((_QWORD *)this + 9),
           a2,
           a3,
           a4);
}

/*
 * XREFs of ?SetSubGroupIdGenerator@CSubGroupFactory@GridGrouping@@UEAAXPEAVCSubGroupIdGenerator@2@@Z @ 0x1801537D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GridGrouping::CSubGroupFactory::SetSubGroupIdGenerator(
        GridGrouping::CSubGroupFactory *this,
        struct GridGrouping::CSubGroupIdGenerator *a2)
{
  *((_QWORD *)this + 1) = a2;
}

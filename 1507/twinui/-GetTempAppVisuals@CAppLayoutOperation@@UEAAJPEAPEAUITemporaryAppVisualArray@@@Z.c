/*
 * XREFs of ?GetTempAppVisuals@CAppLayoutOperation@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x180570AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAppLayoutOperation::GetTempAppVisuals(
        CAppLayoutOperation *this,
        struct ITemporaryAppVisualArray **a2)
{
  struct ITemporaryAppVisualArray **v2; // rbx
  __int64 result; // rax

  *a2 = 0LL;
  v2 = (struct ITemporaryAppVisualArray **)((char *)this + 56);
  result = 2147943568LL;
  if ( *((_QWORD *)this + 7) )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 7);
    *a2 = *v2;
    return 0LL;
  }
  return result;
}

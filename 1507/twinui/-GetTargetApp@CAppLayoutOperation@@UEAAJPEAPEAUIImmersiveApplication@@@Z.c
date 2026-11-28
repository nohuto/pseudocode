/*
 * XREFs of ?GetTargetApp@CAppLayoutOperation@@UEAAJPEAPEAUIImmersiveApplication@@@Z @ 0x180570A60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAppLayoutOperation::GetTargetApp(CAppLayoutOperation *this, struct IImmersiveApplication **a2)
{
  struct IImmersiveApplication **v2; // rbx
  __int64 result; // rax

  *a2 = 0LL;
  v2 = (struct IImmersiveApplication **)((char *)this + 40);
  result = 2147943568LL;
  if ( *((_QWORD *)this + 5) )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 5);
    *a2 = *v2;
    return 0LL;
  }
  return result;
}

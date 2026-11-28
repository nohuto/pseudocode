/*
 * XREFs of ?Dequeue@CMiniUnknownQueue@@QEAAXXZ @ 0x1801210AC
 * Callers:
 *     ?SetSite@CStartMenuHost@@UEAAJPEAUIUnknown@@@Z @ 0x180121770 (-SetSite@CStartMenuHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CTileHost@@UEAAJPEAUIUnknown@@@Z @ 0x1802A3C80 (-SetSite@CTileHost@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180009F58 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CMiniUnknownQueue::Dequeue(CMiniUnknownQueue *this, volatile int *a2)
{
  CMiniUnknownQueue *v2; // rdi

  v2 = this;
  if ( *((_QWORD *)this + 2) == 1LL )
    goto LABEL_2;
  if ( *((_QWORD *)this + 2) == 2LL )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this, (__int64 *)this + 1);
    this = (CMiniUnknownQueue *)((char *)v2 + 8);
LABEL_2:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this, a2);
    --*((_QWORD *)v2 + 2);
  }
}

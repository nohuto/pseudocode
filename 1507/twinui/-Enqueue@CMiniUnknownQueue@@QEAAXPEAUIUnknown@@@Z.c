/*
 * XREFs of ?Enqueue@CMiniUnknownQueue@@QEAAXPEAUIUnknown@@@Z @ 0x1801210E4
 * Callers:
 *     ?SetSite@CStartMenuHost@@UEAAJPEAUIUnknown@@@Z @ 0x180121770 (-SetSite@CStartMenuHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@CTileHost@@UEAAJPEAUIUnknown@@@Z @ 0x1802A3C80 (-SetSite@CTileHost@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

void __fastcall CMiniUnknownQueue::Enqueue(CMiniUnknownQueue *this, struct IUnknown *a2)
{
  __int64 v2; // rax
  CMiniUnknownQueue *v3; // rbx

  v2 = *((_QWORD *)this + 2);
  v3 = this;
  if ( !v2 )
    goto LABEL_2;
  if ( v2 == 1 )
  {
    this = (CMiniUnknownQueue *)((char *)this + 8);
LABEL_2:
    Microsoft::WRL::ComPtr<IUnknown>::operator=((CHostExperienceManager **)this, (CHostExperienceManager *)a2);
    ++*((_QWORD *)v3 + 2);
  }
}

/*
 * XREFs of ?DetachFromChannel@CSynchronousSuperWetInk@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachFromChannel@CResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?Dispose@CGenericInkTipPointSource@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_ptr@VCSharedCircularQueue@@U?$default_delete@VCSharedCircularQueue@@@std@@@std@@QEAAXPEAVCSharedCircularQueue@@@Z
 */

void __fastcall CSynchronousSuperWetInk::DetachFromChannel(CSynchronousSuperWetInk *this, struct CChannelContext *a2)
{
  CGenericInkTipPointSource *v3; // rcx

  CResource::DetachFromChannel(this, a2);
  if ( !*((_QWORD *)this + 7) )
  {
    v3 = (CGenericInkTipPointSource *)*((_QWORD *)this + 11);
    if ( v3 )
    {
      CGenericInkTipPointSource::Dispose(v3);
    }
    Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 26);
    std::unique_ptr<CSharedCircularQueue>::reset((void **)this + 27, 0LL);
  }
}

/*
 * XREFs of ??1?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@QEAA@XZ @ 0x1800D34A8
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$2 @ 0x1800EDE91 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$5 @ 0x1800EDEAB (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$5.c)
 * Callees:
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1800D4654 (-Close@ResourceHolder@@QEAAXXZ.c)
 */

void __fastcall std::unique_ptr<PublisherManifestResource>::~unique_ptr<PublisherManifestResource>(_QWORD **a1)
{
  _QWORD *v1; // rdi

  v1 = *a1;
  if ( *a1 )
  {
    *v1 = 0LL;
    v1[1] = 0LL;
    v1[2] = 0LL;
    v1[3] = 0LL;
    v1[4] = 0LL;
    v1[6] = 0LL;
    v1[7] = 0LL;
    v1[8] = 0LL;
    v1[10] = 0LL;
    ResourceHolder::Close((ResourceHolder *)(v1 + 12));
    ResourceHolder::Close((ResourceHolder *)(v1 + 12));
    operator delete(v1);
  }
}

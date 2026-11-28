/*
 * XREFs of ??1CAutoHttpRequestProxyConfiguration@@QEAA@XZ @ 0x1800657D0
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$0 @ 0x1800E55C9 (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoHttpRequestProxyConfiguration::~CAutoHttpRequestProxyConfiguration(void **this)
{
  free(*this);
  free(this[1]);
  memset_0(this, 0, 0x20uLL);
}

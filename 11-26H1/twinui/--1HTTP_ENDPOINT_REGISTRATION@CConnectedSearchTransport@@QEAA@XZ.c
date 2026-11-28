/*
 * XREFs of ??1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ @ 0x18001EE20
 * Callers:
 *     _dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x18001EDE0 (_dynamic_atexit_destructor_for__CConnectedSearchTransport--s_rgEndpointRegMap__.c)
 * Callees:
 *     <none>
 */

void __fastcall CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION(
        CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *this)
{
  CConnectedSearchTransport::CConnectedEndpoint::~CConnectedEndpoint((CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)((char *)this + 40));
}

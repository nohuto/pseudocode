/*
 * XREFs of _dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x18001EDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ @ 0x18001EE20 (--1HTTP_ENDPOINT_REGISTRATION@CConnectedSearchTransport@@QEAA@XZ.c)
 */

void dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  __int64 v0; // rbx
  CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *v1; // rdi

  v0 = 8LL;
  v1 = (CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)&Windows::Internal::UI::WindowsTip::c_windowsTipBubbleFallbackMap;
  do
  {
    v1 = (CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *)((char *)v1 - 200);
    CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION::~HTTP_ENDPOINT_REGISTRATION(v1);
    --v0;
  }
  while ( v0 );
}

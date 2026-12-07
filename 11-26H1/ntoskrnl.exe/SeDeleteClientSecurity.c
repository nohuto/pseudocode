/*
 * XREFs of SeDeleteClientSecurity
 * Callers:
 *     AlpcpDeletePort
 *     AlpcpQueryTokenModifiedIdMessage
 *     EtwpFreeLoggerContext
 *     EtwpUpdateTrace
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

void SeDeleteClientSecurity(PSECURITY_CLIENT_CONTEXT ClientContext)
{
  _DWORD *ClientToken; // rcx

  ClientToken = ClientContext->ClientToken;
  if ( ClientToken[48] == 1 || ClientToken )
  {
    ObfDereferenceObjectWithTag(ClientToken, 'cCeS');
  }
}

/*
 * XREFs of AlpcGetMessageAttribute
 * Callers:
 *     CmFcpCreateAlpcSectionView
 *     DbgkpSendErrorMessage
 *     PopUmpoProcessMessages
 *     PopUmpoSendPowerMessage
 *     SshpAlpcMessageCallback
 * Callees:
 *     AlpcGetHeaderSize
 */

PVOID AlpcGetMessageAttribute(PALPC_MESSAGE_ATTRIBUTES Buffer, ULONG AttributeFlag)
{
  if ( (Buffer->AllocatedAttributes & AttributeFlag) == 0 || ((AttributeFlag - 1) & AttributeFlag) != 0 )
  {
    return 0LL;
  }
  else
  {
    return (char *)Buffer + AlpcGetHeaderSize(Buffer->AllocatedAttributes & (-2 * AttributeFlag));
  }
}

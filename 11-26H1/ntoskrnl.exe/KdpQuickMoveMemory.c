/*
 * XREFs of KdpQuickMoveMemory
 * Callers:
 *     KdpCopyContext
 *     KdpGetContextEx
 *     KdpReportExceptionStateChange
 *     KdpSearchMemory
 *     KdpSetContextEx
 * Callees:
 *     KdCopyToUser
 *     MmIsUserAddress
 *     RtlCopyVolatileMemory
 */

void __fastcall KdpQuickMoveMemory(char *Destination, _BYTE *Source, int a3)
{
  _BYTE *v5; // rbx
  BOOLEAN IsUserAddress; // bp
  __int64 v7; // r9
  BOOLEAN i; // r14
  __int64 v9; // r9
  char Destinationa; // [rsp+70h] [rbp+18h] BYREF

  Destinationa = 0;
  v5 = Source;
  IsUserAddress = MmIsUserAddress(Source);
  for ( i = MmIsUserAddress(Destination); a3; --a3 )
  {
    if ( IsUserAddress )
    {
      KdCopyToUser(&Destinationa, v5, 1LL, v7);
    }
    else
    {
      RtlCopyVolatileMemory(&Destinationa, v5, 1uLL);
    }
    if ( i )
    {
      KdCopyToUser(Destination, &Destinationa, 1LL, v9);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, &Destinationa, 1uLL);
    }
    ++Destination;
    ++v5;
  }
}

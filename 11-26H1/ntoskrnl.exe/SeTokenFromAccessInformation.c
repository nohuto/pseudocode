/*
 * XREFs of SeTokenFromAccessInformation
 * Callers:
 *     <none>
 * Callees:
 *     SepTokenFromAccessInformation
 */

NTSTATUS SeTokenFromAccessInformation(
        PTOKEN_ACCESS_INFORMATION AccessInformation,
        PACCESS_TOKEN Token,
        ULONG Length,
        PULONG RequiredLength)
{
  if ( Length < 0x5C8 )
  {
    *RequiredLength = 1480;
    return STATUS_BUFFER_TOO_SMALL;
  }
  else
  {
    SepTokenFromAccessInformation(AccessInformation, Token);
    return 0;
  }
}

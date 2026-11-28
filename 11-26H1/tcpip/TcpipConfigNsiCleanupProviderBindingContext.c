/*
 * XREFs of TcpipConfigNsiCleanupProviderBindingContext @ 0x1401593D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TcpipConfigNsiCleanupProviderBindingContext(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}

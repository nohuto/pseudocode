/*
 * XREFs of ?_UpdateRecycleBinIconThread@@YAKPEAX@Z @ 0x18014AB10
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x18014AB40 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 */

__int64 __fastcall _UpdateRecycleBinIconThread(void *a1)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_BitBucket_UpdateRecycleBinIconThread_Start);
  _UpdateRecycleBinIcon();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_BitBucket_UpdateRecycleBinIconThread_Stop);
  return 0LL;
}

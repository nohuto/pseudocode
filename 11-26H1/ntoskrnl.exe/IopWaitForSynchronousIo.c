/*
 * XREFs of IopWaitForSynchronousIo
 * Callers:
 *     IopQueryXxxInformation
 *     IopSynchronousServiceTail
 *     NtQueryInformationFile
 *     NtSetInformationFile
 * Callees:
 *     IopCancelAlertedRequest
 *     IopCheckIrpCancelled
 *     KeWaitForSingleObject
 */

__int64 __fastcall IopWaitForSynchronousIo(PIRP Irp, unsigned int *a2, KPROCESSOR_MODE a3)
{
  int v4; // esi
  KPROCESSOR_MODE v8; // r8
  NTSTATUS v9; // eax

  v4 = a2[20] & 4;
  while ( (a2[38] & 0x7F) != 0 || !a2[39] )
  {
    v8 = a3;
    if ( !v4 )
    {
      v8 = 0;
    }
    v9 = KeWaitForSingleObject(a2 + 38, Executive, v8, 1u, 0LL);
    if ( v9 != STATUS_USER_APC && v9 != STATUS_ALERTED )
    {
      break;
    }
    if ( v4
      || (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0
      || IopCheckIrpCancelled((__int64)(a2 + 38), (__int64)Irp) )
    {
      IopCancelAlertedRequest(a2 + 38, Irp);
      return a2[14];
    }
  }
  return a2[14];
}

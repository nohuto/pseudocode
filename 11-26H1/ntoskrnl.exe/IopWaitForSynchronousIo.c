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

__int64 __fastcall IopWaitForSynchronousIo(PIRP Irp, struct _FILE_OBJECT *a2, KPROCESSOR_MODE a3)
{
  ULONG v4; // esi
  KPROCESSOR_MODE v8; // r8
  NTSTATUS v9; // eax

  v4 = a2->Flags & 4;
  while ( (a2->Event.Header.Type & 0x7F) != 0 || !a2->Event.Header.SignalState )
  {
    v8 = a3;
    if ( !v4 )
    {
      v8 = 0;
    }
    v9 = KeWaitForSingleObject(&a2->Event, Executive, v8, 1u, 0LL);
    if ( v9 != STATUS_USER_APC && v9 != STATUS_ALERTED )
    {
      break;
    }
    if ( v4
      || (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0
      || IopCheckIrpCancelled((__int64)&a2->Event, (__int64)Irp) )
    {
      IopCancelAlertedRequest(&a2->Event.Header.LockNV, Irp);
      return (unsigned int)a2->FinalStatus;
    }
  }
  return (unsigned int)a2->FinalStatus;
}

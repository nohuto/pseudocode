/*
 * XREFs of IopWaitForSynchronousIoEvent
 * Callers:
 *     NtCopyFileChunk
 * Callees:
 *     IopCancelAlertedRequest
 *     IopCheckIrpCancelled
 *     KeWaitForSingleObject
 */

__int64 __fastcall IopWaitForSynchronousIoEvent(PIRP Irp, char a2, char a3, _DWORD *a4)
{
  unsigned int v8; // ebx
  NTSTATUS v10; // eax

  v8 = 0;
  while ( (*(_BYTE *)a4 & 0x7F) != 0 || !a4[1] )
  {
    v10 = KeWaitForSingleObject(a4, Executive, a3 != 0 ? a2 : 0, 1u, 0LL);
    v8 = v10;
    if ( v10 != STATUS_USER_APC && v10 != STATUS_ALERTED )
    {
      break;
    }
    if ( a3
      || (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0
      || IopCheckIrpCancelled((__int64)a4, (__int64)Irp) )
    {
      IopCancelAlertedRequest(a4, Irp);
      return (unsigned int)-1073741536;
    }
  }
  return v8;
}

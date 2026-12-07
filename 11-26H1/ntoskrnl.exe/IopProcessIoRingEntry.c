/*
 * XREFs of IopProcessIoRingEntry
 * Callers:
 *     NtSubmitIoRing
 * Callees:
 *     IopIoRingDispatchCancel
 *     IopIoRingDispatchComplete
 *     IopIoRingDispatchFlush
 *     IopIoRingDispatchRead
 *     IopIoRingDispatchReadScatter
 *     IopIoRingDispatchRegisterBuffers
 *     IopIoRingDispatchRegisterFiles
 *     IopIoRingDispatchWrite
 *     IopIoRingDispatchWriteGather
 *     IopIoRingSetupCompletionWait
 *     IopIoRingWaitForCompletionEvent
 */

void __fastcall IopProcessIoRingEntry(__int64 a1, _DWORD *a2, _BYTE *a3)
{
  __int64 v6; // rdx
  unsigned int v7; // r8d
  __int64 v8; // rcx
  char v9; // [rsp+40h] [rbp+8h] BYREF

  if ( (a2[1] & 1) != 0 )
  {
    v9 = 0;
    IopIoRingSetupCompletionWait(a1, 0, 0xFFFFFFFF, 0, &v9);
    if ( v9 )
    {
      IopIoRingWaitForCompletionEvent(a1, 0, 0, 0LL);
      *a3 = 1;
    }
  }
  ++*(_QWORD *)(a1 + 112);
  if ( (a2[1] & 0xFFFFFFFE) != 0 && (unsigned int)(*a2 - 2) > 1 )
  {
    v7 = -1069154303;
LABEL_13:
    v6 = (__int64)a2;
    v8 = a1;
LABEL_14:
    IopIoRingDispatchComplete(v8, v6, v7);
    return;
  }
  if ( !*a2 )
  {
    v7 = 0;
    goto LABEL_13;
  }
  v6 = (__int64)a2;
  switch ( *a2 )
  {
    case 1:
      IopIoRingDispatchRead((_DWORD *)a1, (__int64)a2);
      return;
    case 2:
      IopIoRingDispatchRegisterFiles(a1, (__int64)a2);
      break;
    case 3:
      IopIoRingDispatchRegisterBuffers(a1, (__int64)a2);
      break;
    case 4:
      IopIoRingDispatchCancel(a1, (__int64)a2);
      break;
    case 5:
      IopIoRingDispatchWrite(a1, (__int64)a2);
      return;
    case 6:
      IopIoRingDispatchFlush((PVOID)a1, (__int64)a2);
      break;
    case 7:
      IopIoRingDispatchReadScatter((PVOID)a1, (__int64)a2);
      break;
    default:
      v8 = a1;
      if ( *a2 != 8 )
      {
        v7 = -1073741822;
        goto LABEL_14;
      }
      IopIoRingDispatchWriteGather((_SLIST_ENTRY *)a1, (__int64)a2);
      break;
  }
}

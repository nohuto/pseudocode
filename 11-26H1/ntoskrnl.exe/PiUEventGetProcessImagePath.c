/*
 * XREFs of PiUEventGetProcessImagePath
 * Callers:
 *     PiUEventDequeuePendingEventWorker
 *     PiUEventHandleGetEvent
 *     PiUEventMovePendingEventToSynchronousQueue
 *     PiUEventNotifyClient
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     PsLookupProcessByProcessId
 *     RtlStringCbCopyNW
 */

void __fastcall PiUEventGetProcessImagePath(void *a1, _QWORD *a2)
{
  NTSTATUS v3; // eax
  PVOID v4; // rdi
  STRSAFE_PCNZWCH *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbp
  wchar_t *Pool2; // rax
  void *v9; // r11
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  *a2 = L"unknown";
  Object = 0LL;
  v3 = PsLookupProcessByProcessId(a1, (PEPROCESS *)&Object);
  v4 = Object;
  if ( v3 >= 0 )
  {
    v5 = (STRSAFE_PCNZWCH *)*((_QWORD *)Object + 106);
    if ( v5 )
    {
      v6 = *(unsigned __int16 *)v5;
      if ( (_WORD)v6 )
      {
        v7 = *(unsigned __int16 *)v5;
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v6 + 2, 'YpnP');
        if ( Pool2 )
        {
          if ( RtlStringCbCopyNW(Pool2, v7 + 2, v5[1], *(unsigned __int16 *)v5) >= 0 )
          {
            *a2 = v9;
          }
          else
          {
            ExFreePoolWithTag(v9, 'YpnP');
          }
        }
      }
    }
  }
  if ( v4 )
  {
    ObfDereferenceObjectWithTag(v4, 'tlfD');
  }
}

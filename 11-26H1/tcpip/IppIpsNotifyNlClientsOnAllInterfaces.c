/*
 * XREFs of IppIpsNotifyNlClientsOnAllInterfaces @ 0x140193AC8
 * Callers:
 *     IpAttachIpsClient @ 0x140192190 (IpAttachIpsClient.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x140193430 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1400D06A0 (IppGetNextInterface.c)
 */

_QWORD *__fastcall IppIpsNotifyNlClientsOnAllInterfaces(__int64 a1)
{
  __int64 *v2; // rdx
  __int64 v3; // rcx
  _QWORD *result; // rax
  void *v5; // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  while ( 1 )
  {
    result = IppGetNextInterface(v3, v2);
    v5 = result;
    if ( !result )
      break;
    v6 = result[2];
    IppNotifyInterfaceChange((__int64)result, 0, 0, 0LL, (*(_DWORD *)(*(_QWORD *)(*result + 40LL) + 19660LL) <= 0) + 23);
    IppDereferenceInterface(v5);
    v3 = *(_QWORD *)(a1 + 16);
    v2 = &v6;
  }
  return result;
}

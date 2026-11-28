/*
 * XREFs of BaseFormatObjectAttributes @ 0x180021AC0
 * Callers:
 *     CreateWaitableTimerExW @ 0x180021A00 (CreateWaitableTimerExW.c)
 *     CreateSemaphoreExW @ 0x180021B80 (CreateSemaphoreExW.c)
 *     CreateFileMappingNumaW @ 0x180022760 (CreateFileMappingNumaW.c)
 *     OpenFileMappingW @ 0x180022A40 (OpenFileMappingW.c)
 *     CreateRemoteThreadEx @ 0x180022B50 (CreateRemoteThreadEx.c)
 *     CreateMutexExW @ 0x180024420 (CreateMutexExW.c)
 *     CreateProcessInternalW @ 0x180024530 (CreateProcessInternalW.c)
 *     CreateEventExW @ 0x180046E20 (CreateEventExW.c)
 *     CreateEventW @ 0x180054770 (CreateEventW.c)
 *     CreatePrivateNamespaceW @ 0x1800613E0 (CreatePrivateNamespaceW.c)
 * Callees:
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x18001FD60 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     BaseGetNamedObjectDirectory @ 0x18001FE80 (BaseGetNamedObjectDirectory.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

NTSTATUS __fastcall BaseFormatObjectAttributes(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  NTSTATUS result; // eax
  int v8; // edi
  __int64 v9; // rbp
  __int64 v10; // rax
  void (__fastcall *v11)(__int64); // rdi
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v9 = *(_QWORD *)(a2 + 8);
    v8 = *(_DWORD *)(a2 + 16) != 0 ? 2 : 0;
  }
  else
  {
    if ( !a3 )
    {
      *a4 = 0LL;
      return 0;
    }
    v8 = 0;
    v9 = 0LL;
  }
  if ( !a3 )
  {
    v10 = 0LL;
    goto LABEL_10;
  }
  result = BaseGetNamedObjectDirectory(&v12);
  if ( result >= 0 )
  {
    v10 = v12;
    v8 |= 0x80u;
LABEL_10:
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_DWORD *)(a1 + 24) = v8;
    v11 = (void (__fastcall *)(__int64))pfnAdjustObjectAttributesForPrivateNamespace;
    *(_DWORD *)a1 = 48;
    *(_QWORD *)(a1 + 8) = v10;
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 32) = v9;
    if ( v11 )
    {
      if ( v11 == BasepAdjustObjectAttributesForPrivateNamespace )
        BasepAdjustObjectAttributesForPrivateNamespace(a1);
      else
        v11(a1);
    }
    *a4 = a1;
    return 0;
  }
  return result;
}

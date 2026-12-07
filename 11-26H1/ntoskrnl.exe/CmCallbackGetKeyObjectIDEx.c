/*
 * XREFs of CmCallbackGetKeyObjectIDEx
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     KeExpandKernelStackAndCallout
 */

NTSTATUS CmCallbackGetKeyObjectIDEx(
        PLARGE_INTEGER Cookie,
        PVOID Object,
        PULONG_PTR ObjectID,
        PCUNICODE_STRING *ObjectName,
        ULONG Flags)
{
  __int64 v6; // r9
  __int64 v7; // r10
  _QWORD *v8; // r11
  __int64 v9; // rax
  NTSTATUS v10; // r8d
  NTSTATUS v12; // r8d
  __int128 Parameter; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h]
  __int128 v15; // [rsp+38h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-10h]

  v16 = 0LL;
  LODWORD(v14) = 0;
  v15 = 0LL;
  Parameter = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v15);
  if ( v7 && *(_DWORD *)v7 == 1803104306 && Cookie && !Flags )
  {
    v9 = *(_QWORD *)(v7 + 8);
    if ( v8 )
    {
      *v8 = v9;
    }
    if ( !v6 )
    {
      CmCleanupThreadInfo((_KAFFINITY_EX **)&v15);
      return v10;
    }
    if ( (v9 & 1) == 0 )
    {
      *((_QWORD *)&Parameter + 1) = v7;
      *(_QWORD *)&Parameter = 0LL;
      v14 = v6;
      KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmpCallbackGetKeyObjectIdExCallout, &Parameter, 0x4800uLL);
    }
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v15);
  return v12;
}

/*
 * XREFs of NdisAllocateGenericObject
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_qLLq
 */

// local variable allocation has failed, the output may be wrong!
PNDIS_GENERIC_OBJECT __stdcall NdisAllocateGenericObject(PDRIVER_OBJECT DriverObject, ULONG Tag, USHORT Size)
{
  USHORT v6; // di
  _NDIS_GENERIC_OBJECT *Pool2; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _NDIS_GENERIC_OBJECT *v11; // rbx
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v15[4]; // [rsp+38h] [rbp-40h]
  PVOID CallersCaller; // [rsp+50h] [rbp-28h] BYREF
  PVOID CallersAddress; // [rsp+98h] [rbp+20h] BYREF

  CallersAddress = 0LL;
  CallersCaller = 0LL;
  if ( traceInited && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v15 = Size;
    WPP_RECORDER_SF_qLL(
      WPP_GLOBAL_Control->AutoLogContext,
      *(__int64 *)&Tag,
      0x15u,
      0x8Fu,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      DriverObject,
      Tag,
      *(_DWORD *)v15);
  }
  RtlGetCallersAddress(&CallersAddress, &CallersCaller);
  v6 = Size + 32;
  if ( Size >= 0xFFE0u )
  {
    return 0LL;
  }
  Pool2 = (_NDIS_GENERIC_OBJECT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v6, Tag);
  v11 = Pool2;
  if ( Pool2 )
  {
    *(_WORD *)&Pool2->Header.Type = 257;
    Pool2->Header.Size = v6;
    Pool2->Caller = CallersAddress;
    Pool2->CallersCaller = CallersCaller;
    Pool2->DriverObject = DriverObject;
  }
  if ( traceInited )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLLq(WPP_GLOBAL_Control->AutoLogContext, v8, v9, v10, MessageGuid);
    }
  }
  return v11;
}

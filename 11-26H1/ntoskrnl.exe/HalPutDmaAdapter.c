/*
 * XREFs of HalPutDmaAdapter
 * Callers:
 *     ObCreateSiloRootDirectory
 *     PspAssignSiloSystemRootPath
 *     PspSiloInitializeUserSharedData
 * Callees:
 *     KeAreAllApcsDisabled
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

void __stdcall HalPutDmaAdapter(PADAPTER_OBJECT DmaAdapter)
{
  volatile signed __int64 *v1; // rdi
  signed __int64 v3; // rbx
  bool v4; // cc
  signed __int64 BugCheckParameter4; // rbx
  __int64 v6; // rax

  v1 = (volatile signed __int64 *)&DmaAdapter[-3];
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((__int64)v1, -1, 0x746C6644u);
  }
  v3 = _InterlockedExchangeAdd64(v1, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v3 <= 1;
  BugCheckParameter4 = v3 - 1;
  if ( v4 )
  {
    if ( DmaAdapter[-3].DmaOperations )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ LOBYTE(DmaAdapter[-2].DmaOperations) ^ BYTE1(v1))],
        (ULONG_PTR)DmaAdapter,
        1uLL,
        (ULONG_PTR)DmaAdapter[-3].DmaOperations);
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)DmaAdapter, 2uLL, BugCheckParameter4);
    }
    if ( KeAreAllApcsDisabled() )
    {
      ObpDeferObjectDeletion((signed __int64)v1);
    }
    else
    {
      v6 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO((__int64)v1);
      if ( v6 )
      {
        ObpHandleRevocationBlockRemoveObject(v6);
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject((__int64)v1);
      }
      ObpRemoveObjectRoutine((__int64)v1, 0);
    }
  }
}

/*
 * XREFs of IopBoostThreadCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

void __fastcall IopBoostThreadCallback(__int64 a1, ULONG_PTR *a2)
{
  ULONG_PTR v3; // rdi
  volatile signed __int64 *v4; // rbx
  signed __int64 BugCheckParameter4; // rax
  ULONG_PTR v6; // rdi
  volatile signed __int64 *v7; // rbx
  signed __int64 v8; // rax

  guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32), *a2, a2[1], *((unsigned int *)a2 + 4));
  v3 = *a2;
  v4 = (volatile signed __int64 *)(*a2 - 48);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(*a2 - 48, -1, 0x746C6644u);
  }
  BugCheckParameter4 = _InterlockedDecrement64(v4);
  if ( BugCheckParameter4 <= 0 )
  {
    if ( *(_QWORD *)(v3 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v3 - 24) ^ BYTE1(v4))],
        v3,
        3uLL,
        *(_QWORD *)(v3 - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v3, 4uLL, BugCheckParameter4);
    }
    ObpDeferObjectDeletion((signed __int64)v4);
  }
  v6 = a2[1];
  v7 = (volatile signed __int64 *)(v6 - 48);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v6 - 48, -1, 0x746C6644u);
  }
  v8 = _InterlockedDecrement64(v7);
  if ( v8 <= 0 )
  {
    if ( *(_QWORD *)(v6 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v6 - 24) ^ BYTE1(v7))],
        v6,
        3uLL,
        *(_QWORD *)(v6 - 40));
    }
    if ( v8 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v6, 4uLL, v8);
    }
    ObpDeferObjectDeletion(v6 - 48);
  }
}

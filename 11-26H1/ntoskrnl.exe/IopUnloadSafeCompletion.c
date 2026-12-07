/*
 * XREFs of IopUnloadSafeCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeAreAllApcsDisabled
 *     ObfReferenceObjectWithTag
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

__int64 __fastcall IopUnloadSafeCompletion(__int64 a1, __int64 a2, PVOID *a3)
{
  unsigned int v6; // esi
  _QWORD *v7; // rbp
  volatile signed __int64 *v8; // rdi
  signed __int64 v9; // rbx
  bool v10; // cc
  signed __int64 BugCheckParameter4; // rbx
  BOOLEAN v13; // al
  signed __int64 v14; // rcx
  __int64 v15; // rax

  if ( *(int *)(a2 + 48) >= 0 )
  {
    if ( *((_BYTE *)a3 + 25) )
    {
      goto LABEL_8;
    }
  }
  else if ( *((_BYTE *)a3 + 24) )
  {
    goto LABEL_8;
  }
  if ( !*(_BYTE *)(a2 + 68) || !*((_BYTE *)a3 + 26) )
  {
    v6 = 0;
    if ( *(_BYTE *)(a2 + 65) )
    {
      v6 = 259;
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    }
    ExFreePoolWithTag(a3, 0);
    return v6;
  }
LABEL_8:
  v7 = *a3;
  ObfReferenceObjectWithTag(*a3, 'pCoI');
  v6 = guard_dispatch_icall_no_overrides(a1, a2, a3[1]);
  ExFreePoolWithTag(a3, 0);
  v8 = v7 - 6;
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((__int64)(v7 - 6), -1, 0x70436F49u);
  }
  v9 = _InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL);
  v10 = v9 <= 1;
  BugCheckParameter4 = v9 - 1;
  if ( !v10 )
  {
    return v6;
  }
  if ( *(v7 - 5) )
  {
    KeBugCheckEx(
      0x18u,
      ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((_BYTE *)v7 - 24) ^ BYTE1(v8))],
      (ULONG_PTR)v7,
      1uLL,
      *(v7 - 5));
  }
  if ( BugCheckParameter4 < 0 )
  {
    KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v7, 2uLL, BugCheckParameter4);
  }
  v13 = KeAreAllApcsDisabled();
  v14 = (signed __int64)(v7 - 6);
  if ( v13 )
  {
    ObpDeferObjectDeletion(v14);
    return v6;
  }
  v15 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v14);
  if ( v15 )
  {
    ObpHandleRevocationBlockRemoveObject(v15);
  }
  if ( ObpTraceFlags )
  {
    ObpDeregisterObject((__int64)(v7 - 6));
  }
  ObpRemoveObjectRoutine((__int64)(v7 - 6), 0);
  return v6;
}

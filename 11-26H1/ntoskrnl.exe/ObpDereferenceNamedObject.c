/*
 * XREFs of ObpDereferenceNamedObject
 * Callers:
 *     ObpInsertOrLocateNamedObject
 * Callees:
 *     KeAreAllApcsDisabled
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeleteNameCheck
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

void __fastcall ObpDereferenceNamedObject(__int64 a1)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 BugCheckParameter4; // rax
  ULONG_PTR v5; // r8
  __int64 v6; // rax

  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)(a1 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a1 + 26) & 3] + 24),
         0xFFFFFFFF) == 1 )
  {
    ObpDeleteNameCheck(a1);
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(a1, 0xFFFFFFFFLL, 1953261124LL);
  }
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)a1, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  BugCheckParameter4 = v2 - 1;
  if ( v3 )
  {
    v5 = a1 + 48;
    if ( *(_QWORD *)(a1 + 8) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(a1 + 24) ^ BYTE1(a1))],
        v5,
        1uLL,
        *(_QWORD *)(a1 + 8));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v5, 2uLL, BugCheckParameter4);
    }
    if ( KeAreAllApcsDisabled() )
    {
      ObpDeferObjectDeletion(a1);
    }
    else
    {
      v6 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(a1);
      if ( v6 )
      {
        ObpHandleRevocationBlockRemoveObject(v6);
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject(a1);
      }
      ObpRemoveObjectRoutine(a1, 0);
    }
  }
}

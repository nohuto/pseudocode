/*
 * XREFs of AlpcpSetMessageCommunicationInfo
 * Callers:
 *     AlpcpDispatchCloseMessage
 *     AlpcpDispatchConnectionRequest
 *     AlpcpSendLegacySynchronousRequest
 * Callees:
 *     AlpcpDestroyBlob
 *     AlpcpReferenceBlob
 */

__int64 __fastcall AlpcpSetMessageCommunicationInfo(__int64 a1, ULONG_PTR a2)
{
  __int64 result; // rax
  ULONG_PTR v5; // r8
  signed __int64 v6; // rax
  bool v7; // zf
  bool v8; // sf
  bool v9; // of
  ULONG_PTR BugCheckParameter4; // rax

  result = *(unsigned int *)(a1 + 40);
  if ( (result & 0x40000) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 184);
    v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 - 24), 0xFFFFFFFFFFFFFFFFuLL);
    v9 = __OFSUB__(v6, 1LL);
    v7 = v6 == 1;
    v8 = v6 - 1 < 0;
    BugCheckParameter4 = v6 - 1;
    if ( v8 ^ v9 | v7 )
    {
      if ( BugCheckParameter4 )
      {
        KeBugCheckEx(0x18u, 0LL, v5, 0x21uLL, BugCheckParameter4);
      }
      AlpcpDestroyBlob(v5, 0);
    }
    *(_DWORD *)(a1 + 40) &= ~0x40000u;
    result = *(unsigned int *)(a1 + 40);
    *(_QWORD *)(a1 + 184) = 0LL;
  }
  if ( a2 )
  {
    *(_DWORD *)(a1 + 40) = result | 0x40000;
    result = AlpcpReferenceBlob(a2);
    *(_QWORD *)(a1 + 184) = a2;
  }
  return result;
}

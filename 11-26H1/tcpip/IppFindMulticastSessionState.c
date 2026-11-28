/*
 * XREFs of IppFindMulticastSessionState @ 0x14001FF18
 * Callers:
 *     IppProcessJoinRequest @ 0x14001F9AC (IppProcessJoinRequest.c)
 *     IppCreateMulticastSessionStateComplete @ 0x14001FD9C (IppCreateMulticastSessionStateComplete.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     IppProcessLeaveRequest @ 0x140127184 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x140139E3C (IppProcessSetMulticastFilter.c)
 *     IppProcessAddSource @ 0x14018D95C (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x14018DA94 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x14018DB68 (IppProcessDropSource.c)
 *     IppProcessUnblockSource @ 0x14018DC38 (IppProcessUnblockSource.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

_QWORD *__fastcall IppFindMulticastSessionState(__int64 a1, __int64 a2, const void *a3, int a4)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  size_t v8; // r14
  __int64 v10; // rdx

  v4 = (_QWORD *)(a1 + 88);
  v5 = *(_QWORD **)(a1 + 88);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 6LL);
  while ( 1 )
  {
    if ( v5 == v4 )
      return 0LL;
    v10 = v5[7];
    if ( (!a4 || a4 == *(_DWORD *)(*(_QWORD *)(v10 + 8) + 8LL)) && !memcmp(a3, **(const void ***)(v10 + 16), v8) )
      break;
    v5 = (_QWORD *)*v5;
  }
  return v5;
}

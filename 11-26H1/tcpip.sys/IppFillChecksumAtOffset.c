/*
 * XREFs of IppFillChecksumAtOffset
 * Callers:
 *     IppComputeChecksumForLoopbackPacket
 *     IppProcessDeliverList
 *     IppRebuildUpperLayerProtocolChecksum
 *     IppSendDatagramsCommon
 *     RawSendMessagesOnPathCreation
 * Callees:
 *     <none>
 */

char *__fastcall IppFillChecksumAtOffset(__int16 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int16 v5; // r8
  __int64 v6; // rcx
  char *result; // rax
  __int64 v8; // rcx
  char *v9; // rdx
  __int64 v10; // rdx
  __int16 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v11 = a1;
  v4 = a2;
  v5 = a1;
  v6 = *(_QWORD *)(a3 + 8);
  if ( *(_DWORD *)(v6 + 40) - *(_DWORD *)(a3 + 16) < (unsigned int)a2 + 2 )
  {
    LODWORD(v8) = *(_DWORD *)(a3 + 16);
  }
  else
  {
    if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
    {
      result = *(char **)(v6 + 24);
    }
    else
    {
      result = (char *)MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000000u);
      v5 = v11;
    }
    v8 = *(unsigned int *)(a3 + 16);
    v9 = &result[v8];
    if ( (((_BYTE)v8 + (_BYTE)result) & 1) == 0 && v9 )
    {
      *(_WORD *)&v9[v4] = v5;
      return result;
    }
  }
  v10 = *(_QWORD *)(a3 + 8);
  v12 = 0LL;
  return (char *)RtlCopyBufferToMdl((__int64)&v11, v10, (unsigned int)(v4 + v8), 2LL, (__int64)&v12);
}

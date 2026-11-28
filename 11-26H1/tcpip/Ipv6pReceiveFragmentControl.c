/*
 * XREFs of Ipv6pReceiveFragmentControl @ 0x1401283F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pReceiveFragmentControl(__int64 a1)
{
  __int64 v1; // rsi
  struct _NET_BUFFER *v3; // rbx
  unsigned __int8 *DataBuffer; // rbp
  unsigned int v5; // edx
  __int64 result; // rax
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v3 = *(struct _NET_BUFFER **)(v1 + 8);
  if ( v3->DataLength < 8
    || (DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v3, 8u, &v7, 1u, 0),
        __ROR2__(*((_WORD *)DataBuffer + 1) & 0xF8FF, 8)) )
  {
    result = 3221226046LL;
  }
  else
  {
    v5 = v3->CurrentMdlOffset + 8;
    if ( v5 >= *(_DWORD *)(v3->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v3, 8u, 0, 0LL);
    }
    else
    {
      v3->DataOffset += 8;
      v3->DataLength -= 8;
      v3->CurrentMdlOffset = v5;
    }
    *(_DWORD *)(a1 + 48) += 8;
    *(_DWORD *)(a1 + 44) = *DataBuffer;
    result = 261LL;
  }
  *(_DWORD *)(v1 + 140) = result;
  return result;
}

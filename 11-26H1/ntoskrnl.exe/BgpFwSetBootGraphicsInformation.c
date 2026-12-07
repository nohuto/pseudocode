/*
 * XREFs of BgpFwSetBootGraphicsInformation
 * Callers:
 *     BgSetBootGraphicsInformation
 * Callees:
 *     BgpFwMapFrameBuffer
 */

__int64 __fastcall BgpFwSetBootGraphicsInformation(__int64 a1, __int64 a2)
{
  if ( (_BYTE)BgInternal )
  {
    return 3221225659LL;
  }
  xmmword_140EF48F0 = *(_OWORD *)a2;
  xmmword_140EF4900 = *(_OWORD *)(a2 + 16);
  DWORD2(BgInternal) = *(_DWORD *)(a2 + 8);
  DWORD1(BgInternal) = *(_DWORD *)(a2 + 12);
  HIDWORD(BgInternal) = *(_DWORD *)(a2 + 16);
  if ( *(_DWORD *)(a2 + 24) == 3 )
  {
    LODWORD(xmmword_140EF48B0) = 4;
  }
  else
  {
    if ( *(_DWORD *)(a2 + 24) != 4 )
    {
      return 3221225659LL;
    }
    LODWORD(xmmword_140EF48B0) = 5;
  }
  LOWORD(BgInternal) = 1;
  qword_140EF48C0 = *(PVOID *)a2;
  BgpFwMapFrameBuffer((__int64)&BgInternal);
  return 0LL;
}

/*
 * XREFs of BgpFwMapFrameBuffer
 * Callers:
 *     BgpFwSetBootGraphicsInformation
 * Callees:
 *     MmMapIoSpaceEx
 */

__int64 __fastcall BgpFwMapFrameBuffer(__int64 a1)
{
  char v2; // al
  __int64 v3; // rcx
  bool v4; // zf
  int v5; // eax
  unsigned int v6; // eax
  PHYSICAL_ADDRESS v7; // rbx
  SIZE_T v8; // rsi
  PVOID v9; // rax
  __int64 result; // rax

  v2 = *(_BYTE *)(a1 + 2) - 1;
  v3 = (*(_DWORD *)(a1 + 16) != 4) + 3LL;
  v4 = (v2 & 0xFD) == 0;
  v5 = *(_DWORD *)(a1 + 12);
  if ( v4 )
  {
    v6 = *(_DWORD *)(a1 + 8) * v5;
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 4) * v5;
  }
  v7 = *(PHYSICAL_ADDRESS *)(a1 + 32);
  v8 = v3 * v6;
  v9 = MmMapIoSpaceEx(v7, v8, 0x404u);
  if ( !v9 )
  {
    v9 = MmMapIoSpaceEx(v7, v8, 0x204u);
    if ( !v9 )
    {
      return 3221225626LL;
    }
  }
  *(_QWORD *)(a1 + 32) = v9;
  result = 0LL;
  *(_BYTE *)(a1 + 1) = 1;
  return result;
}

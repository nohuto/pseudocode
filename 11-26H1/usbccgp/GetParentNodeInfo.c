/*
 * XREFs of GetParentNodeInfo @ 0x14002D0B0
 * Callers:
 *     USBC_QueryWmiDataBlock @ 0x1400235E0 (USBC_QueryWmiDataBlock.c)
 * Callees:
 *     UsbcGetTopologyAddress @ 0x14000E5A8 (UsbcGetTopologyAddress.c)
 *     __security_check_cookie @ 0x1400153C0 (__security_check_cookie.c)
 *     memset @ 0x1400157C0 (memset.c)
 */

NTSTATUS __fastcall GetParentNodeInfo(__int64 a1, _DWORD *a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // rdi
  unsigned int v7; // ebp
  int v8; // r8d
  NTSTATUS result; // eax
  unsigned int v10; // r9d
  __int128 v11; // xmm1
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int128 v16; // [rsp+20h] [rbp-58h] BYREF
  __int128 v17; // [rsp+30h] [rbp-48h]

  v4 = *(_QWORD *)(a1 + 64);
  v16 = 0LL;
  v17 = 0LL;
  v7 = 4 * *(_DWORD *)(v4 + 124) + 1198;
  if ( v7 <= a3 )
  {
    memset(a2, 0, a3);
    a2[1] = v7;
    *a2 = 1431519822;
    a2[22] = 2;
    result = UsbcGetTopologyAddress(v4 + 8, &v16);
    v8 = 0;
    if ( result < 0 )
    {
      *a4 = 0;
      return result;
    }
    v10 = 0;
    v11 = v17;
    *(_OWORD *)(a2 + 23) = v16;
    *(_OWORD *)(a2 + 27) = v11;
    *(_OWORD *)(a2 + 31) = *(_OWORD *)(v4 + 104);
    *((_WORD *)a2 + 70) = *(_WORD *)(v4 + 120);
    v12 = *(_QWORD *)(v4 + 64);
    *(_QWORD *)((char *)a2 + 142) = *(_QWORD *)v12;
    *((_BYTE *)a2 + 150) = *(_BYTE *)(v12 + 8);
    *((_BYTE *)a2 + 151) = *(_BYTE *)(*(_QWORD *)(v4 + 64) + 5LL);
    for ( *((_BYTE *)a2 + 152) = *(_BYTE *)(v4 + 124); v10 < *(_DWORD *)(v4 + 124); ++v10 )
    {
      v13 = *(_QWORD *)(v4 + 1144);
      v14 = 88LL * v10;
      BYTE1(a2[v10 + 38]) = *(_BYTE *)(v14 + v13 + 4);
      BYTE2(a2[v10 + 38]) = *(_BYTE *)(v14 + v13 + 5);
      HIBYTE(a2[v10 + 38]) = *(_BYTE *)(v14 + v13 + 6);
      v15 = *(_QWORD *)(v14 + v13 + 72);
      if ( v15 )
        LOBYTE(a2[v10 + 39]) = (*(_DWORD *)(*(_QWORD *)(v15 + 64) + 304LL) & 0x17) != 0;
    }
  }
  else
  {
    v8 = -1073741789;
  }
  *a4 = v7;
  return v8;
}

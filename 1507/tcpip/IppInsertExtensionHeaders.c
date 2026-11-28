/*
 * XREFs of IppInsertExtensionHeaders @ 0x1C0157E08
 * Callers:
 *     IppTransformIPsecPacket @ 0x1C0158D64 (IppTransformIPsecPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C00743C0 (NetioRetreatNetBuffer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppTruncateTrailer @ 0x1C0159074 (IppTruncateTrailer.c)
 */

__int64 __fastcall IppInsertExtensionHeaders(
        ULONG *a1,
        _BYTE *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        struct _NET_BUFFER *a6,
        unsigned int a7,
        int *a8,
        __int64 a9,
        _DWORD *a10)
{
  NDIS_STATUS v10; // edi
  ULONG *v12; // rax
  unsigned int v13; // ebp
  ULONG v15; // edx
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 (__fastcall *v18)(); // rax
  char v19; // al

  v10 = 0;
  v12 = a1;
  *a10 = 0;
  if ( a3 && *(_DWORD *)(a4 + 16) )
  {
    IppTruncateTrailer(*(_QWORD *)(a5 + 8), a6, a4);
    v12 = a1;
  }
  v13 = 0;
  if ( a7 )
  {
    while ( 1 )
    {
      v15 = a8[1];
      *v12 -= v15;
      v10 = NetioRetreatNetBuffer(a6, v15, *v12);
      if ( v10 < 0 )
        break;
      v17 = *a8;
      v18 = (_DWORD)v17 == 17 ? off_1C01BFB10 : *(__int64 (__fastcall **)())((v17 << 6) + a9 + 528);
      LOBYTE(v16) = *a2;
      v10 = ((__int64 (__fastcall *)(__int64, __int64, struct _NET_BUFFER *, __int64, __int64))v18)(a5, a9, a6, v16, a4);
      if ( v10 < 0 )
        break;
      v19 = *(_BYTE *)a8;
      ++v13;
      a8 += 2;
      *a2 = v19;
      v12 = a1;
      if ( v13 >= a7 )
        return (unsigned int)v10;
    }
    *a10 = 264;
  }
  return (unsigned int)v10;
}

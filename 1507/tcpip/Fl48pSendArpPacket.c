/*
 * XREFs of Fl48pSendArpPacket @ 0x1C00730C8
 * Callers:
 *     Fl48SendNeighborSolicitation @ 0x1C00730A0 (Fl48SendNeighborSolicitation.c)
 *     Fl48SendNeighborAdvertisement @ 0x1C00782F0 (Fl48SendNeighborAdvertisement.c)
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C0073F80 (FlpSendPacketsHelper.c)
 *     Fl48pAllocateArpPacket @ 0x1C0074330 (Fl48pAllocateArpPacket.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall Fl48pSendArpPacket(__int64 a1, _DWORD *a2, _DWORD *a3, const DL_EUI48 *a4, __int16 a5)
{
  __int64 v5; // rbp
  int v9; // edi
  int v10; // r14d
  __int64 v11; // r8
  __int64 result; // rax
  __int64 v14; // rbx
  __int16 v15; // ax
  char *v16; // rbx
  char *v17; // rbx
  void *v18; // rcx
  const DL_EUI48 *v19; // rax
  __int64 v20; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+28h] [rbp-40h]
  const DL_EUI48 *v22; // [rsp+30h] [rbp-38h]
  __int64 v23; // [rsp+38h] [rbp-30h]
  __int64 v24; // [rsp+70h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 40);
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v9 = *(unsigned __int8 *)(v5 + 984);
  v10 = *(unsigned __int8 *)(v5 + 986);
  v11 = *(unsigned __int8 *)(v5 + 984);
  v23 = 0LL;
  result = Fl48pAllocateArpPacket(&v24, (unsigned int)(v9 + 2 * (v10 + 8)), v11);
  v14 = result;
  if ( result )
  {
    if ( *(_DWORD *)(v5 + 216) )
    {
      return NetioDereferenceNetBufferList(v24, 0LL);
    }
    else
    {
      v15 = 256;
      if ( (_WORD)v9 != 14 )
        v15 = 1536;
      *(_WORD *)v14 = v15;
      *(_BYTE *)(v14 + 4) = v10;
      *(_WORD *)(v14 + 2) = 8;
      *(_WORD *)(v14 + 6) = __ROR2__(a5, 8);
      *(_BYTE *)(v14 + 5) = 4;
      v16 = (char *)(v14 + 8);
      memmove(v16, (const void *)(v5 + 1264), (unsigned __int16)v10);
      v17 = &v16[(unsigned __int16)v10];
      *(_DWORD *)v17 = *a2;
      v18 = v17 + 4;
      if ( a4 )
        memmove(v18, a4, (unsigned __int16)v10);
      else
        memset(v18, 0, (unsigned __int16)v10);
      *(_DWORD *)&v17[(unsigned __int16)v10 + 4] = *a3;
      v21 = v24;
      v19 = &eui48_broadcast;
      if ( a4 )
        v19 = a4;
      v22 = v19;
      return FlpSendPacketsHelper(a1, 0LL, 2054LL, &v20);
    }
  }
  return result;
}

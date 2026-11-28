/*
 * XREFs of FlpLogPacketStats @ 0x140134D1C
 * Callers:
 *     FlpIndicatePacketsToClients @ 0x14006EB04 (FlpIndicatePacketsToClients.c)
 * Callees:
 *     McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer @ 0x140150068 (McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer.c)
 */

unsigned __int64 __fastcall FlpLogPacketStats(__int64 a1)
{
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r10
  __int64 v4; // r8
  char v5; // al
  char v6; // cl
  __int64 v7; // rax
  int v8; // r10d
  unsigned __int64 result; // rax
  unsigned __int64 v10; // r11
  __int64 v11; // rdx
  __int64 v12; // r8

  v2 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  v3 = *(unsigned int *)(a1 + 400);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  v5 = *(_BYTE *)(a1 + 16);
  v6 = v5 & 4;
  if ( (v5 & 2) != 0 )
  {
    v7 = (unsigned int)v3;
    v8 = 0;
    if ( v6 )
    {
      *(_QWORD *)(v2 + v4 + 24) += v7;
      *(_QWORD *)(v2 + v4 + 32) += *(unsigned int *)(a1 + 404);
      *(_QWORD *)(v2 + v4 + 40) += *(unsigned int *)(a1 + 424);
      *(_QWORD *)(v2 + v4 + 48) += *(unsigned int *)(a1 + 420);
      *(_QWORD *)(v2 + v4 + 56) += *(unsigned int *)(a1 + 408);
      result = *(unsigned int *)(a1 + 412);
      *(_QWORD *)(v2 + v4 + 64) += result;
    }
    else
    {
      *(_QWORD *)(v2 + v4 + 72) += v7;
      *(_QWORD *)(v2 + v4 + 80) += *(unsigned int *)(a1 + 404);
      *(_QWORD *)(v2 + v4 + 88) += *(unsigned int *)(a1 + 424);
      *(_QWORD *)(v2 + v4 + 96) += *(unsigned int *)(a1 + 420);
      *(_QWORD *)(v2 + v4 + 104) += *(unsigned int *)(a1 + 408);
      *(_QWORD *)(v2 + v4 + 112) += *(unsigned int *)(a1 + 412);
      result = *(unsigned int *)(a1 + 416);
      *(_QWORD *)(v2 + v4 + 120) += result;
    }
  }
  else
  {
    v10 = v3;
    v8 = 0;
    if ( v6 )
    {
      _InterlockedAdd64((volatile signed __int64 *)((v2 | 0x18) + v4), v10);
      _InterlockedAdd64((volatile signed __int64 *)((v2 | 0x20) + v4), *(unsigned int *)(a1 + 404));
      _InterlockedAdd64((volatile signed __int64 *)((v2 | 0x28) + v4), *(unsigned int *)(a1 + 424));
      _InterlockedAdd64((volatile signed __int64 *)((v2 | 0x30) + v4), *(unsigned int *)(a1 + 420));
      _InterlockedAdd64((volatile signed __int64 *)((v2 | 0x38) + v4), *(unsigned int *)(a1 + 408));
      result = *(unsigned int *)(a1 + 412);
      v11 = v2 | 0x40;
    }
    else
    {
      _InterlockedAdd64((volatile signed __int64 *)((v2 | 0x48) + v4), v10);
      _InterlockedAdd64((volatile signed __int64 *)((v2 | 0x50) + v4), *(unsigned int *)(a1 + 404));
      _InterlockedAdd64((volatile signed __int64 *)((v2 | 0x58) + v4), *(unsigned int *)(a1 + 424));
      _InterlockedAdd64((volatile signed __int64 *)((v2 | 0x60) + v4), *(unsigned int *)(a1 + 420));
      _InterlockedAdd64((volatile signed __int64 *)((v2 | 0x68) + v4), *(unsigned int *)(a1 + 408));
      _InterlockedAdd64((volatile signed __int64 *)((v2 | 0x70) + v4), *(unsigned int *)(a1 + 412));
      result = *(unsigned int *)(a1 + 416);
      v11 = v2 | 0x78;
    }
    _InterlockedAdd64((volatile signed __int64 *)(v11 + v4), result);
  }
  if ( (byte_140236830 & 0x40) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 8);
    LOBYTE(v8) = (*(_BYTE *)(a1 + 16) & 4) != 0;
    return McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&FLSNPI_PACKET_STATS,
             v12,
             v8,
             *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 72) + 32LL) + 92LL),
             *(_DWORD *)(v12 + 104),
             *(_DWORD *)(v12 + 96),
             *(_DWORD *)(v12 + 100),
             *(_DWORD *)(a1 + 400),
             *(_DWORD *)(a1 + 404),
             *(_DWORD *)(a1 + 408),
             *(_DWORD *)(a1 + 412),
             *(_DWORD *)(a1 + 416),
             *(_DWORD *)(a1 + 420),
             *(_DWORD *)(a1 + 424));
  }
  return result;
}

/*
 * XREFs of IppIpsDropFailedClientChain @ 0x1400D76FC
 * Callers:
 *     IppIpsL2ForwardPackets @ 0x14006F144 (IppIpsL2ForwardPackets.c)
 *     IppIpsInjectPackets @ 0x1400D7588 (IppIpsInjectPackets.c)
 * Callees:
 *     IppLogArpDiscard @ 0x140023B70 (IppLogArpDiscard.c)
 *     IppLogPacketDiscard @ 0x1400D8824 (IppLogPacketDiscard.c)
 *     IppIpsPktMonToArpDropReason @ 0x140193B40 (IppIpsPktMonToArpDropReason.c)
 *     IppIpsPktMonToIpDiscardReason @ 0x140193BE0 (IppIpsPktMonToIpDiscardReason.c)
 */

__int64 __fastcall IppIpsDropFailedClientChain(
        _QWORD *a1,
        __int64 a2,
        char a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7)
{
  _QWORD *v8; // rbx
  __int64 v9; // rax
  __int64 result; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rbp
  __int64 v13; // r15
  unsigned int v14; // eax
  int v15; // edx
  __int64 v16; // rdx
  __int64 v17; // r14
  struct _MDL *v18; // rcx
  __int16 v19; // ax
  int v20; // eax
  __int64 v21; // r10
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r10
  __int64 v28; // rdx
  char v29; // [rsp+B0h] [rbp+18h]
  unsigned int v30; // [rsp+B8h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v8 = a1;
  if ( a7 )
    v9 = a7;
  else
    v9 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  result = *(_QWORD *)(v9 + 48);
  if ( a1 )
  {
    do
    {
      v11 = v8;
      v12 = v8;
      v13 = (__int64)v8;
      v8 = (_QWORD *)*v8;
      *v11 = 0LL;
      if ( (*(_BYTE *)(a2 + 40) & 4) != 0 )
      {
        v14 = IppIpsPktMonToArpDropReason(a4);
        IppLogArpDiscard(
          *(_DWORD *)(a2 + 44),
          a7,
          v15,
          *(_QWORD *)(a2 + 944),
          *(_DWORD **)(a2 + 952),
          *(_DWORD **)(a2 + 960),
          v13,
          a6,
          v14,
          a5);
      }
      else
      {
        v17 = *(_QWORD *)(v13 + 8);
        v18 = *(struct _MDL **)(v17 + 8);
        v19 = v18->MdlFlags & 5;
        if ( a3 )
        {
          if ( !v19 )
          {
            MmMapLockedPagesSpecifyCache(v18, 0, MmCached, 0LL, 0, 0x40000000u);
            a4 = v30;
          }
          v20 = IppIpsPktMonToIpDiscardReason(a4, *(unsigned int *)(v17 + 16));
          v22 = 2LL;
          v24 = v23 + v21 + 16;
          v25 = v23 + v21 + 12;
          v26 = *(unsigned __int8 *)(v23 + v21 + 9);
        }
        else
        {
          if ( !v19 )
          {
            MmMapLockedPagesSpecifyCache(v18, 0, MmCached, 0LL, 0, 0x40000000u);
            a4 = v30;
          }
          v20 = IppIpsPktMonToIpDiscardReason(a4, *(unsigned int *)(v17 + 16));
          v22 = 23LL;
          v24 = v28 + v27 + 24;
          v25 = v28 + v27 + 8;
          v26 = *(unsigned __int8 *)(v28 + v27 + 6);
        }
        IppLogPacketDiscard(v22, v26, v25, v24, v20, 1, a6, v12, a7, 3, a5);
      }
      LOBYTE(v16) = 1;
      *(_DWORD *)(v13 + 140) = -1073741285;
      result = NetioDereferenceNetBufferList(v12, v16);
      a4 = v30;
      a3 = v29;
    }
    while ( v8 );
  }
  return result;
}

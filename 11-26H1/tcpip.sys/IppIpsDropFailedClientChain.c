/*
 * XREFs of IppIpsDropFailedClientChain
 * Callers:
 *     IppIpsInjectPackets
 *     IppIpsL2ForwardPackets
 * Callees:
 *     IppIpsPktMonToArpDropReason
 *     IppIpsPktMonToIpDiscardReason
 *     IppLogArpDiscard
 *     IppLogPacketDiscard
 */

__int64 __fastcall IppIpsDropFailedClientChain(_QWORD *a1, __int64 a2, char a3, int a4, int a5, int a6, _DWORD *a7)
{
  _QWORD *v8; // rbx
  _DWORD *v9; // rax
  __int64 result; // rax
  _QWORD *v11; // rax
  __int64 v12; // rbp
  __int64 v13; // r15
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // rdx
  _MDL *v17; // rcx
  __int16 v18; // ax
  int v19; // eax
  __int64 v20; // r10
  unsigned __int16 v21; // cx
  __int64 v22; // rdx
  unsigned int *v23; // r9
  unsigned int *v24; // r8
  int v25; // edx
  __int64 v26; // r10
  __int64 v27; // rdx
  char v28; // [rsp+B0h] [rbp+18h]
  int v29; // [rsp+B8h] [rbp+20h]

  v29 = a4;
  v28 = a3;
  v8 = a1;
  if ( a7 )
  {
    v9 = a7;
  }
  else
  {
    v9 = *(_DWORD **)(*(_QWORD *)(a2 + 8) + 8LL);
  }
  result = *((_QWORD *)v9 + 6);
  if ( a1 )
  {
    do
    {
      v11 = v8;
      v12 = (__int64)v8;
      v13 = (__int64)v8;
      v8 = (_QWORD *)*v8;
      *v11 = 0LL;
      if ( (*(_BYTE *)(a2 + 40) & 4) != 0 )
      {
        v14 = IppIpsPktMonToArpDropReason(a4);
        IppLogArpDiscard(
          *(_DWORD *)(a2 + 44),
          (__int64)a7,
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
        v17 = *(_MDL **)(*(_QWORD *)(v13 + 8) + 8LL);
        v18 = v17->MdlFlags & 5;
        if ( a3 )
        {
          if ( !v18 )
          {
            MmMapLockedPagesSpecifyCache(v17, 0, MmCached, 0LL, 0, 0x40000000u);
            a4 = v29;
          }
          v19 = IppIpsPktMonToIpDiscardReason(a4);
          v21 = 2;
          v23 = (unsigned int *)(v22 + v20 + 16);
          v24 = (unsigned int *)(v22 + v20 + 12);
          v25 = *(unsigned __int8 *)(v22 + v20 + 9);
        }
        else
        {
          if ( !v18 )
          {
            MmMapLockedPagesSpecifyCache(v17, 0, MmCached, 0LL, 0, 0x40000000u);
            a4 = v29;
          }
          v19 = IppIpsPktMonToIpDiscardReason(a4);
          v21 = 23;
          v23 = (unsigned int *)(v27 + v26 + 24);
          v24 = (unsigned int *)(v27 + v26 + 8);
          v25 = *(unsigned __int8 *)(v27 + v26 + 6);
        }
        IppLogPacketDiscard(v21, v25, v24, v23, v19, 1, a6, v12, a7, 3u, a5);
      }
      LOBYTE(v16) = 1;
      *(_DWORD *)(v13 + 140) = -1073741285;
      result = NetioDereferenceNetBufferList(v12, v16);
      a4 = v29;
      a3 = v28;
    }
    while ( v8 );
  }
  return result;
}

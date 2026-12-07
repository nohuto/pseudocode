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

__int64 __fastcall IppIpsDropFailedClientChain(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  _QWORD *v9; // rbx
  _DWORD *v10; // rax
  __int64 result; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rbp
  __int64 v15; // r15
  int v16; // eax
  unsigned int v17; // edx
  __int64 v18; // rdx
  _MDL *v19; // rcx
  __int16 v20; // ax
  int v21; // eax
  __int64 v22; // r10
  unsigned __int16 v23; // cx
  __int64 v24; // rdx
  unsigned int *v25; // r9
  unsigned int *v26; // r8
  int v27; // edx
  __int64 v28; // r10
  __int64 v29; // rdx
  char v30; // [rsp+B0h] [rbp+18h]
  unsigned int v31; // [rsp+B8h] [rbp+20h]
  unsigned int v32; // [rsp+D0h] [rbp+38h]

  v31 = a4;
  v30 = a3;
  v9 = a1;
  if ( a7 )
  {
    v10 = a7;
  }
  else
  {
    v10 = *(_DWORD **)(*(_QWORD *)(a2 + 8) + 8LL);
  }
  result = *((_QWORD *)v10 + 6);
  v12 = *(unsigned __int8 *)(result + 2);
  v32 = *(unsigned __int8 *)(result + 2);
  if ( a1 )
  {
    do
    {
      v13 = v9;
      v14 = (__int64)v9;
      v15 = (__int64)v9;
      v9 = (_QWORD *)*v9;
      *v13 = 0LL;
      if ( (*(_BYTE *)(a2 + 40) & 4) != 0 )
      {
        v16 = IppIpsPktMonToArpDropReason(a4, v12, a3, a4);
        IppLogArpDiscard(
          *(_DWORD *)(a2 + 44),
          (__int64)a7,
          v17,
          *(_QWORD *)(a2 + 944),
          *(_DWORD **)(a2 + 952),
          *(_DWORD **)(a2 + 960),
          v15,
          a6,
          v16,
          a5);
      }
      else
      {
        v19 = *(_MDL **)(*(_QWORD *)(v15 + 8) + 8LL);
        v20 = v19->MdlFlags & 5;
        if ( (_BYTE)a3 )
        {
          if ( !v20 )
          {
            MmMapLockedPagesSpecifyCache(v19, 0, MmCached, 0LL, 0, 0x40000000u);
            LODWORD(a4) = v31;
          }
          v21 = IppIpsPktMonToIpDiscardReason(a4);
          v23 = 2;
          v25 = (unsigned int *)(v24 + v22 + 16);
          v26 = (unsigned int *)(v24 + v22 + 12);
          v27 = *(unsigned __int8 *)(v24 + v22 + 9);
        }
        else
        {
          if ( !v20 )
          {
            MmMapLockedPagesSpecifyCache(v19, 0, MmCached, 0LL, 0, 0x40000000u);
            LODWORD(a4) = v31;
          }
          v21 = IppIpsPktMonToIpDiscardReason(a4);
          v23 = 23;
          v25 = (unsigned int *)(v29 + v28 + 24);
          v26 = (unsigned int *)(v29 + v28 + 8);
          v27 = *(unsigned __int8 *)(v29 + v28 + 6);
        }
        IppLogPacketDiscard(v23, v27, v26, v25, v21, 1, a6, v14, a7, 3u, a5);
      }
      LOBYTE(v18) = 1;
      *(_DWORD *)(v15 + 140) = -1073741285;
      result = NetioDereferenceNetBufferList(v14, v18);
      a4 = v31;
      v12 = v32;
      LOBYTE(a3) = v30;
    }
    while ( v9 );
  }
  return result;
}

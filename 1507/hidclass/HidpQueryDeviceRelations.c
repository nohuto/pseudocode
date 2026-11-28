/*
 * XREFs of HidpQueryDeviceRelations @ 0x1C001FEC0
 * Callers:
 *     HidpFdoPnp @ 0x1C0021BF0 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004400 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00048F4 (WPP_RECORDER_SF_q.c)
 *     CancelAllPingPongIrps @ 0x1C0004DD4 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000616C (WPP_RECORDER_SF_qqd.c)
 *     HidpStartAllPingPongs @ 0x1C00072AC (HidpStartAllPingPongs.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000DED8 (WPP_RECORDER_SF_qL.c)
 *     CopyDeviceRelations @ 0x1C0020148 (CopyDeviceRelations.c)
 *     HidpCreateClientPDOs @ 0x1C0020520 (HidpCreateClientPDOs.c)
 */

__int64 __fastcall HidpQueryDeviceRelations(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int ClientPDOs; // r12d
  __int64 v4; // rbp
  _QWORD *v6; // r14
  signed __int32 v7; // edi
  PVOID v8; // rcx
  int v9; // edx
  __int64 v10; // r15
  __int64 v11; // rdi
  __int64 v12; // rcx
  _QWORD *PoolWithTag; // rdi
  PVOID v15; // rcx
  signed __int32 v16; // [rsp+30h] [rbp-38h]
  int v17; // [rsp+38h] [rbp-30h]

  v2 = 0;
  ClientPDOs = 0;
  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      2,
      33,
      (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
  }
  v6 = (_QWORD *)(a1 + 32);
  v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 544), 0, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v16 = v7;
    WPP_RECORDER_SF_qL(
      *(_QWORD *)(a1 + 624),
      5u,
      2u,
      0x22u,
      (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
      *v6,
      v16);
  }
  v8 = *(PVOID *)(a1 + 232);
  if ( !v8 || v8 == MmBadPointer )
  {
    if ( !v7 )
      goto LABEL_22;
    ClientPDOs = HidpCreateClientPDOs(a1);
    if ( ClientPDOs < 0 )
    {
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 624),
        2,
        2,
        35,
        (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
        a1 + 32);
      goto LABEL_16;
    }
  }
  if ( !v7 )
  {
LABEL_22:
    *(_BYTE *)(a1 + 548) = 0;
    CancelAllPingPongIrps(a1 + 32);
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43646948u);
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      v15 = *(PVOID *)(a1 + 232);
      if ( v15 )
      {
        v9 = (int)MmBadPointer;
        if ( v15 != MmBadPointer )
          ExFreePoolWithTag(v15, 0);
      }
      *(_QWORD *)(a1 + 232) = MmBadPointer;
      *(_DWORD *)PoolWithTag = 0;
      PoolWithTag[1] = 0LL;
      *(_QWORD *)(v4 + 56) = PoolWithTag;
    }
    goto LABEL_14;
  }
  *(_BYTE *)(a1 + 548) = 1;
  HidpStartAllPingPongs(a1 + 32);
  v10 = CopyDeviceRelations(*(_QWORD *)(a1 + 232));
  if ( v10 )
  {
    if ( **(_DWORD **)(a1 + 232) )
    {
      do
      {
        v11 = 8LL * v2;
        ObfReferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 232) + v11 + 8));
        ++v2;
        v12 = *(_QWORD *)(*(_QWORD *)(a1 + 232) + v11 + 8);
        *(_DWORD *)(v12 + 48) &= ~0x80u;
      }
      while ( v2 < **(_DWORD **)(a1 + 232) );
    }
    v17 = **(_DWORD **)(a1 + 232);
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(a1 + 624),
      4u,
      4u,
      0x24u,
      (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids,
      *v6,
      v4,
      v17);
  }
  *(_QWORD *)(v4 + 56) = v10;
LABEL_14:
  if ( !*(_QWORD *)(v4 + 56) )
    ClientPDOs = -1073741670;
LABEL_16:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      2,
      37,
      (__int64)&WPP_04b261be17e8d3f458963b2976afc208_Traceguids);
  }
  return (unsigned int)ClientPDOs;
}

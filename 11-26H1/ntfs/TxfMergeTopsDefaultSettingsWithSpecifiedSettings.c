/*
 * XREFs of TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1401E4BE4
 * Callers:
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x140049C2C (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfReadTopsMetadataStream @ 0x14026E9AC (TxfReadTopsMetadataStream.c)
 */

__int64 __fastcall TxfMergeTopsDefaultSettingsWithSpecifiedSettings(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  int v7; // r8d
  int v8; // r9d
  unsigned int v9; // edx
  __int64 v10; // rax
  unsigned int v11; // ecx
  int v12; // ecx

  if ( a2 )
  {
    v6 = *(_QWORD *)(a2 + 288);
    if ( v6 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v6 + 184), v6, 0);
      TxfReadTopsMetadataStream(a1, *(_QWORD *)(a2 + 288), v7, v8);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 184LL), 0);
      v9 = *(_DWORD *)a3;
      if ( (*(_DWORD *)a3 & 0x41) == 0 )
      {
        *(_DWORD *)(a3 + 20) = 0;
        v9 = v9 & 0xFFFFFFBE | 0x40;
        *(_DWORD *)a3 = v9;
      }
      if ( (v9 & 0x82) == 0 )
      {
        *(_DWORD *)(a3 + 16) = 0;
        v9 = v9 & 0xFFFFFF7D | 0x80;
        *(_DWORD *)a3 = v9;
      }
      if ( (v9 & 0x18) == 0 )
      {
        v9 = v9 & 0xFFFFFFE7 | 8;
        *(_DWORD *)(a3 + 24) = 0;
        *(_DWORD *)a3 = v9;
      }
      if ( (v9 & 0x20) == 0 )
      {
        v9 &= ~0x20u;
        *(_DWORD *)(a3 + 28) = 0;
        *(_DWORD *)a3 = v9;
      }
      if ( (v9 & 0x400) == 0 )
      {
        v9 |= 0x400u;
        *(_WORD *)(a3 + 38) = 0;
        *(_DWORD *)a3 = v9;
      }
      if ( (v9 & 0x3000) == 0 )
      {
        v10 = *(_QWORD *)(a2 + 16);
        if ( a2 == *(_QWORD *)(v10 + 6248)
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 248) + 16LL) + 48LL) & 0x100) != 0 )
        {
          *(_DWORD *)a3 = v9 | 0x2000;
        }
      }
    }
  }
  v11 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 & 0x400) == 0 )
  {
    v11 |= 0x400u;
    *(_WORD *)(a3 + 38) = 1;
    *(_DWORD *)a3 = v11;
  }
  if ( (v11 & 0x3000) == 0 )
  {
    if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
      v12 = v11 | 0x2000;
    else
      v12 = v11 | 0x1000;
    *(_DWORD *)a3 = v12;
  }
  return 0LL;
}

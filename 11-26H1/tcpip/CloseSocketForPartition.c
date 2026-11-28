/*
 * XREFs of CloseSocketForPartition @ 0x1401BEE9C
 * Callers:
 *     PtClientUninitialize @ 0x1401BCEB8 (PtClientUninitialize.c)
 * Callees:
 *     FseDereference @ 0x1401BCC08 (FseDereference.c)
 *     WPP_SF__guid_ @ 0x1401BDF74 (WPP_SF__guid_.c)
 *     FseCloseConnectionSocket @ 0x1401BF7E0 (FseCloseConnectionSocket.c)
 */

void __fastcall CloseSocketForPartition(__int64 a1)
{
  __int64 v2; // rsi
  KIRQL v3; // al
  int v4; // r14d
  KIRQL v5; // r12
  __int64 v6; // rbx
  KIRQL v7; // al

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
      a1 + 24);
  v2 = *(_QWORD *)(a1 + 104);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80));
  v4 = *(_DWORD *)(a1 + 112);
  v5 = v3;
  *(_DWORD *)(a1 + 112) = 2;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v2 + 80));
  *(_BYTE *)(v2 + 64) = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
      a1 + 24);
  KeSetEvent((PRKEVENT)(v2 + 216), 0, 0);
  v6 = *(_QWORD *)(v2 + 32);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 80));
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80), v5);
  if ( v6 )
  {
    if ( v4 != 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        WPP_SF__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
          a1 + 24);
      FseCloseConnectionSocket(*(_QWORD *)(a1 + 104));
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
        a1 + 24);
    KeWaitForSingleObject((PVOID)(v2 + 176), Executive, 0, 0, 0LL);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
      a1 + 24);
  }
  FseDereference(*(_QWORD *)(a1 + 104) + 8LL);
  FseDereference(*(_QWORD *)(a1 + 104) + 8LL);
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80));
  *(_QWORD *)(a1 + 104) = 0LL;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80), v7);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_c72b246faf363cca7bec32a3e5733161_Traceguids,
      a1 + 24);
}

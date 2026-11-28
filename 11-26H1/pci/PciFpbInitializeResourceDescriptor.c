/*
 * XREFs of PciFpbInitializeResourceDescriptor @ 0x1400A5D04
 * Callers:
 *     PciFpbpRemoveBusNumbers @ 0x14006E3B0 (PciFpbpRemoveBusNumbers.c)
 *     PciFpbFdoInitializeNode @ 0x140080C84 (PciFpbFdoInitializeNode.c)
 *     PciFpbReleaseBusNumberRange @ 0x1400816A8 (PciFpbReleaseBusNumberRange.c)
 *     PciFpbPdoInitializeNode @ 0x1400A778C (PciFpbPdoInitializeNode.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpbInitializeResourceDescriptor(int a1, __int64 a2)
{
  int v2; // ecx
  _RTL_BITMAP *v3; // rbx

  *(_DWORD *)a2 = a1;
  v2 = a1 - 1;
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) <= 1 )
    {
      *(_QWORD *)(a2 + 16) = a2 + 8;
      *(_QWORD *)(a2 + 8) = a2 + 8;
    }
  }
  else
  {
    v3 = (_RTL_BITMAP *)(a2 + 8);
    RtlInitializeBitMap((PRTL_BITMAP)(a2 + 8), (PULONG)(a2 + 24), 0x100u);
    RtlSetAllBits(v3);
  }
}

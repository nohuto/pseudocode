/*
 * XREFs of PcipIdeRequiresHacks @ 0x140083488
 * Callers:
 *     PciIdeRemoveDevice @ 0x1400350F0 (PciIdeRemoveDevice.c)
 *     PciIdePostTdispDeviceConnect @ 0x1400832B0 (PciIdePostTdispDeviceConnect.c)
 *     PciIdePrepareTdispDeviceConnect @ 0x14008334C (PciIdePrepareTdispDeviceConnect.c)
 * Callees:
 *     <none>
 */

bool __fastcall PcipIdeRequiresHacks(__int64 a1)
{
  char v1; // r8
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  v1 = 0;
  if ( *(_WORD *)(a1 + 2880) )
  {
    if ( *(_QWORD *)(a1 + 2888) )
    {
      if ( *(_QWORD *)(a1 + 2896) )
      {
        v2 = **(_QWORD **)(*(_QWORD *)(a1 + 24) + 8LL);
        v3 = *(_QWORD *)(v2 + 312);
        if ( v3 )
        {
          if ( *(_QWORD *)(v2 + 176) )
          {
            v4 = *(_QWORD *)(v3 + 64);
            if ( v4 )
            {
              v5 = *(_QWORD *)(v4 + 216);
              if ( v5 )
              {
                if ( *(_WORD *)(v5 + 2880) )
                {
                  if ( *(_QWORD *)(v5 + 2896) )
                  {
                    if ( *(_WORD *)(*(_QWORD *)(v5 + 8) + 40LL) == 4130 )
                    {
                      v6 = *(_QWORD *)(a1 + 8);
                      if ( *(_WORD *)(v6 + 40) == 5140 )
                        return *(_WORD *)(v6 + 42) == 0xC003;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v1;
}

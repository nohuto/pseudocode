/*
 * XREFs of PciSynchronizedUnlinkDeviceFromParentRoutine @ 0x14001E1D0
 * Callers:
 *     PciSynchronizedUnlinkDeviceFromParent @ 0x14006F984 (PciSynchronizedUnlinkDeviceFromParent.c)
 * Callees:
 *     <none>
 */

char __fastcall PciSynchronizedUnlinkDeviceFromParentRoutine(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  __int64 v3; // r8

  v1 = *(_QWORD *)(a1 + 144);
  v2 = *(_QWORD *)(v1 + 184);
  if ( v2 )
  {
    if ( v2 == a1 )
    {
      *(_QWORD *)(v1 + 184) = *(_QWORD *)(a1 + 152);
    }
    else
    {
      v3 = 0LL;
      while ( v2 )
      {
        if ( v2 == a1 )
        {
          *(_QWORD *)(v3 + 152) = *(_QWORD *)(a1 + 152);
          if ( *(_QWORD *)(v1 + 192) == a1 )
            *(_QWORD *)(v1 + 192) = v3;
          return 1;
        }
        v3 = v2;
        v2 = *(_QWORD *)(v2 + 152);
      }
    }
  }
  return 1;
}

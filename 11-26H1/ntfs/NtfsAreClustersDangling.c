/*
 * XREFs of NtfsAreClustersDangling @ 0x140055CB4
 * Callers:
 *     NtfsLockVolumeInternal @ 0x1400D552C (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 * Callees:
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x14028A400 (FsLibGroupSubExtentsByDanglingMdl.c)
 */

char __fastcall NtfsAreClustersDangling(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  bool v3; // zf
  __int64 v6; // rcx
  unsigned int v7; // eax
  const EVENT_DESCRIPTOR *v8; // rdx
  LARGE_INTEGER Interval; // [rsp+58h] [rbp+10h] BYREF
  char v11; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v11 = 0;
  v3 = (*(_DWORD *)(a2 + 24) & 0x40000) == 0;
  Interval.QuadPart = -20000000LL;
  if ( !v3 && *(_QWORD *)(a2 + 224) && *(__int64 *)(a2 + 296) > 0 && *(_DWORD *)(a2 + 356) )
  {
    while ( 1 )
    {
      KeDelayExecutionThread(0, 0, &Interval);
      if ( (int)FsLibGroupSubExtentsByDanglingMdl(
                  *(_QWORD *)(a2 + 224),
                  0,
                  *(_QWORD *)(a2 + 296),
                  *(_DWORD *)(a2 + 356),
                  0LL,
                  0LL,
                  (__int64)&v11) < 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
        {
          v8 = (const EVENT_DESCRIPTOR *)&verfysup_c1251;
LABEL_21:
          McTemplateU0p_EtwWriteTransfer(v6, v8, a2);
        }
        return 1;
      }
      if ( !v11 )
        break;
      v7 = v2++;
      if ( v7 >= 5 )
      {
        if ( !a1 || (v6 = *(unsigned int *)(a1 + 16), (v6 & 0x100000) == 0) )
        {
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
          {
            v8 = (const EVENT_DESCRIPTOR *)&verfysup_c1262;
            goto LABEL_21;
          }
        }
        return 1;
      }
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
    {
      McTemplateU0p_EtwWriteTransfer(v6, &verfysup_c1232, a2);
    }
  }
  return 0;
}

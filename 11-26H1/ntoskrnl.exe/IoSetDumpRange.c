/*
 * XREFs of IoSetDumpRange
 * Callers:
 *     IopAddPageDumpRange
 * Callees:
 *     DumpCtlCheckErrorLocation
 *     DumpCtlCheckExitStatus
 *     IopAddPageToPageMap
 *     MmGetPhysicalAddress
 *     MmIsAddressValidEx
 */

__int64 __fastcall IoSetDumpRange(__int64 a1, char *a2, __int64 a3, char a4)
{
  unsigned __int64 v4; // r12
  int v5; // eax
  char *v6; // rbp
  unsigned int v8; // esi
  unsigned int v9; // eax
  int v10; // eax
  unsigned int v11; // edx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  unsigned int v13; // eax
  int v14; // ebx
  char v15; // r9
  unsigned int i; // edx
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned int j; // edx
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  unsigned int v25; // ecx
  int v26; // eax
  unsigned int v27; // edx
  char v28; // r14
  PHYSICAL_ADDRESS v29; // rax
  int v30; // eax

  v4 = a3;
  v5 = a4 & 0xF;
  v6 = a2;
  v8 = 17301504;
  if ( (a4 & 0x30) != 0 && v5 == 2 )
  {
    v9 = IopAddPageToPageMap(
           *(_QWORD *)(a1 + 24),
           *(unsigned __int64 **)(a1 + 16),
           *(unsigned __int64 **)(a1 + 32),
           (unsigned __int64)a2,
           a3,
           *(_DWORD *)(a1 + 40) & 1,
           a4);
    v10 = DumpCtlCheckErrorLocation(v9, 17301505);
    goto LABEL_6;
  }
  if ( v5 == 1 )
  {
    PhysicalAddress = MmGetPhysicalAddress(a2);
    v13 = IopAddPageToPageMap(
            *(_QWORD *)(a1 + 24),
            *(unsigned __int64 **)(a1 + 16),
            *(unsigned __int64 **)(a1 + 32),
            (unsigned __int64)PhysicalAddress.QuadPart >> 12,
            v4,
            *(_BYTE *)(a1 + 40) & 1,
            0);
    v10 = DumpCtlCheckErrorLocation(v13, 17301506);
LABEL_6:
    v14 = v10;
    if ( v10 < 0 )
    {
LABEL_7:
      v8 = v11;
    }
    goto LABEL_40;
  }
  if ( v5 == 2 )
  {
    v14 = DumpCtlCheckErrorLocation(0xC0000141, 17301511);
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)MmPhysicalMemoryBlock )
      {
        goto LABEL_17;
      }
      v17 = 16LL * i;
      v18 = *(_QWORD *)((char *)MmPhysicalMemoryBlock + v17 + 16);
      if ( v18 > (unsigned __int64)v6 )
      {
        goto LABEL_17;
      }
      v19 = *(_QWORD *)((char *)MmPhysicalMemoryBlock + v17 + 24) + v18;
      if ( v19 > (unsigned __int64)v6 )
      {
        break;
      }
    }
    if ( v4 > v19 - (unsigned __int64)v6 )
    {
LABEL_17:
      if ( SpecialMemoryRanges )
      {
        for ( j = 0; ; ++j )
        {
          v8 = (v14 >> 31) & 7 | 0x1080000;
          if ( j >= *(_DWORD *)SpecialMemoryRanges )
          {
            break;
          }
          v22 = 16LL * j;
          v23 = *(_QWORD *)(v22 + SpecialMemoryRanges + 16);
          if ( v23 > (unsigned __int64)v6 )
          {
            break;
          }
          v24 = *(_QWORD *)(v22 + SpecialMemoryRanges + 24) + v23;
          if ( v24 > (unsigned __int64)v6 )
          {
            if ( v4 > v24 - (unsigned __int64)v6 )
            {
              goto LABEL_40;
            }
            v25 = IopAddPageToPageMap(
                    *(_QWORD *)(a1 + 24),
                    *(unsigned __int64 **)(a1 + 16),
                    *(unsigned __int64 **)(a1 + 32),
                    (unsigned __int64)v6,
                    v4,
                    *(_BYTE *)(a1 + 40) & 1,
                    v15);
            v26 = DumpCtlCheckErrorLocation(v25, 17301508);
            goto LABEL_38;
          }
        }
      }
      else
      {
        v8 = (v14 >> 31) & 7 | 0x1080000;
      }
      goto LABEL_40;
    }
    v20 = IopAddPageToPageMap(
            *(_QWORD *)(a1 + 24),
            *(unsigned __int64 **)(a1 + 16),
            *(unsigned __int64 **)(a1 + 32),
            (unsigned __int64)v6,
            v4,
            *(_BYTE *)(a1 + 40) & 1,
            v15);
    v8 = 17301507;
    v14 = DumpCtlCheckErrorLocation(v20, 17301507);
    if ( v14 >= 0 )
    {
      return (unsigned int)v14;
    }
  }
  else
  {
    v28 = 1;
    while ( v4 )
    {
      if ( MmIsAddressValidEx((__int64)v6) )
      {
        v29 = MmGetPhysicalAddress(v6);
        v30 = IopAddPageToPageMap(
                *(_QWORD *)(a1 + 24),
                *(unsigned __int64 **)(a1 + 16),
                *(unsigned __int64 **)(a1 + 32),
                (unsigned __int64)v29.QuadPart >> 12,
                1LL,
                *(_BYTE *)(a1 + 40) & 1,
                0);
        if ( v30 == -1073741789 )
        {
          v14 = DumpCtlCheckErrorLocation(0xC0000023, 17301510);
          if ( v14 < 0 )
          {
            goto LABEL_7;
          }
        }
        else if ( v30 < 0 )
        {
          v28 = 0;
        }
      }
      v6 += 4096;
      --v4;
    }
    if ( v28 == 1 )
    {
      return 0;
    }
    v26 = DumpCtlCheckErrorLocation(0xC0000141, 17301509);
LABEL_38:
    v14 = v26;
    if ( v26 < 0 )
    {
      v8 = v27;
    }
  }
LABEL_40:
  if ( v14 != -1073741503 )
  {
    if ( v14 >= 0 )
    {
      return (unsigned int)v14;
    }
LABEL_44:
    DumpCtlCheckExitStatus(v8, (unsigned int)v14);
    return (unsigned int)v14;
  }
  if ( (*(_DWORD *)(a1 + 40) & 1) == 0 )
  {
    goto LABEL_44;
  }
  return 0;
}

/*
 * XREFs of NtfsCheckIndexBuffer @ 0x1401332A0
 * Callers:
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     Feature_1167302971__private_IsEnabledDeviceUsageNoInline @ 0x140044368 (Feature_1167302971__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_1486078266__private_IsEnabledDeviceUsageNoInline @ 0x1400443C0 (Feature_1486078266__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_3205483835__private_IsEnabledDeviceUsageNoInline @ 0x140044418 (Feature_3205483835__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsCheckViewIndexEntries @ 0x1400C6954 (NtfsCheckViewIndexEntries.c)
 *     NtfsCheckIndexHeader @ 0x140294C40 (NtfsCheckIndexHeader.c)
 */

char __fastcall NtfsCheckIndexBuffer(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // r8d
  unsigned int *v6; // rsi
  char *v7; // rbx
  unsigned int v8; // eax
  int v9; // ebx
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 736);
  v11 = 0;
  if ( *(_DWORD *)a2 == IndexSignature
    && *(_WORD *)(a2 + 4) <= 0x1EEu
    && (*(unsigned __int16 *)(a2 + 6) << 9) - 512 == v5 )
  {
    v6 = (unsigned int *)(a2 + 24);
    if ( (unsigned __int8)NtfsCheckIndexHeader(a2 + 24, (unsigned int)(v5 - 24), &v11) )
    {
      if ( (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *(_QWORD *)(a1 + 688) == 1LL )
        {
          v7 = (char *)v6 + *v6;
          if ( (v7[12] & 2) == 0 )
          {
            while ( 1 )
            {
              v8 = *((unsigned __int16 *)v7 + 5);
              if ( v8 < 0x44
                || !v7[80]
                || 2 * (unsigned __int64)(unsigned __int8)v7[80] > (unsigned __int64)(v8 - 68) + 2
                || (unsigned int)Feature_3205483835__private_IsEnabledDeviceUsageNoInline()
                && (v7[81] & 2) != 0
                && (unsigned __int8)v7[80] > 0xCu )
              {
                break;
              }
              v7 += *((unsigned __int16 *)v7 + 4);
              if ( (v7[12] & 2) != 0 )
                goto LABEL_15;
            }
            v9 = (_DWORD)v7 - (_DWORD)v6;
            if ( a3 )
              *a3 = v9 + 24;
            return 0;
          }
        }
      }
LABEL_15:
      if ( !(unsigned int)Feature_1167302971__private_IsEnabledDeviceUsageNoInline() )
        return 1;
      if ( (*(_DWORD *)(a1 + 512) & 4) == 0 )
        return 1;
      v11 = 0;
      if ( NtfsCheckViewIndexEntries(v6, &v11) )
        return 1;
    }
    if ( a3 )
      *a3 = v11 + 24;
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  return 0;
}

/*
 * XREFs of NtfsCheckIndexRoot @ 0x140294D90
 * Callers:
 *     NtfsCheckAttributeRecord @ 0x140151F20 (NtfsCheckAttributeRecord.c)
 * Callees:
 *     Feature_1167302971__private_IsEnabledDeviceUsageNoInline @ 0x140044368 (Feature_1167302971__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_1486078266__private_IsEnabledDeviceUsageNoInline @ 0x1400443C0 (Feature_1486078266__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_3205483835__private_IsEnabledDeviceUsageNoInline @ 0x140044418 (Feature_3205483835__private_IsEnabledDeviceUsageNoInline.c)
 *     NtfsCheckViewIndexEntries @ 0x1400C6954 (NtfsCheckViewIndexEntries.c)
 *     NtfsCheckIndexHeader @ 0x140294C40 (NtfsCheckIndexHeader.c)
 */

char __fastcall NtfsCheckIndexRoot(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v5; // r9d
  char v7; // cl
  bool v8; // zf
  int v9; // edx
  unsigned __int64 v10; // rcx
  unsigned int *v11; // rbp
  char *v12; // rbx
  unsigned int v13; // eax
  int v14; // ebx
  int v16; // [rsp+40h] [rbp+18h] BYREF

  v16 = 0;
  v5 = *(_DWORD *)(a2 + 8);
  if ( v5 < *(_DWORD *)(a1 + 356) )
    v7 = 9;
  else
    v7 = *(_BYTE *)(a1 + 488);
  if ( a3 >= 0x20
    && (*(_DWORD *)a2 == 48 ? (v8 = *(_DWORD *)(a2 + 4) == 1) : (v8 = *(_DWORD *)a2 == 0),
        v8
     && (v9 = *(unsigned __int8 *)(a2 + 12), v5 == v9 << v7)
     && ((unsigned __int8)(v9 - 1) <= 0x3Fu
      && (v10 = 0x800000008000808BuLL, _bittest64((const __int64 *)&v10, (unsigned int)(v9 - 1)))
      || (_BYTE)v9 == 0x80)) )
  {
    v11 = (unsigned int *)(a2 + 16);
    if ( NtfsCheckIndexHeader((unsigned int *)(a2 + 16), a3 - 16, &v16) )
    {
      if ( (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( *(_DWORD *)a2 == 48 )
        {
          v12 = (char *)v11 + *v11;
          if ( (v12[12] & 2) == 0 )
          {
            while ( 1 )
            {
              v13 = *((unsigned __int16 *)v12 + 5);
              if ( v13 < 0x44
                || !v12[80]
                || 2 * (unsigned __int64)(unsigned __int8)v12[80] > (unsigned __int64)(v13 - 68) + 2
                || (unsigned int)Feature_3205483835__private_IsEnabledDeviceUsageNoInline()
                && (v12[81] & 2) != 0
                && (unsigned __int8)v12[80] > 0xCu )
              {
                break;
              }
              v12 += *((unsigned __int16 *)v12 + 4);
              if ( (v12[12] & 2) != 0 )
                goto LABEL_24;
            }
            v14 = (_DWORD)v12 - (_DWORD)v11;
            if ( a4 )
              *a4 = v14 + 16;
            return 0;
          }
        }
      }
LABEL_24:
      if ( !(unsigned int)Feature_1167302971__private_IsEnabledDeviceUsageNoInline() )
        return 1;
      if ( *(_DWORD *)a2 )
        return 1;
      v16 = 0;
      if ( NtfsCheckViewIndexEntries((unsigned int *)(a2 + 16), &v16) )
        return 1;
    }
    if ( a4 )
      *a4 = v16 + 16;
  }
  else if ( a4 )
  {
    *a4 = 0;
  }
  return 0;
}

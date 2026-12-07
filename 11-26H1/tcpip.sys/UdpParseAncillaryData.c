/*
 * XREFs of UdpParseAncillaryData
 * Callers:
 *     UdpSendMessagesOnPath
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall UdpParseAncillaryData(__int64 a1, __int16 a2, _QWORD *a3, unsigned int a4, __int64 a5)
{
  unsigned int v5; // r15d
  unsigned int v7; // esi
  int v8; // r13d
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  _QWORD *v13; // rdi
  unsigned __int64 v14; // rbp
  _QWORD *v15; // r8
  int *v16; // r14
  int v17; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  int v19; // ecx
  int v20; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // eax
  int v27; // eax

  v5 = a4;
  v7 = 0;
  v8 = a2 != 2 ? 0x29 : 0;
  if ( a4 )
  {
    v9 = a2 & 1;
    v10 = 9 * v9;
    if ( !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + 9 * v9 + 5))
      || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + v10 + 6))
      || !(unsigned int)KfdIsLayerEmpty(*((unsigned __int16 *)&AddressFamilyInformation + v10 + 7)) )
    {
      *(_BYTE *)(a5 + 26) |= 8u;
    }
    while ( v5 >= 0x10 )
    {
      v11 = *a3;
      if ( *a3 < 0x10uLL )
      {
        return v7;
      }
      if ( ((v11 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
      {
        return v7;
      }
      v12 = (v11 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( v5 < v12 )
      {
        return v7;
      }
      v13 = a3;
      v14 = v11 - 16;
      v15 = a3;
      v16 = (int *)(a3 + 2);
      v5 -= (v11 - 16 + 23) & 0xFFFFFFF8;
      a3 = (_QWORD *)((char *)a3 + v12);
      v17 = *((_DWORD *)v13 + 2);
      if ( v17 != v8 )
      {
        if ( v17 == 0xFFFF )
        {
          if ( *((_DWORD *)v15 + 3) == 12299 && v11 == 20 )
          {
            if ( *(_QWORD *)(a1 + 360) )
            {
              v26 = *v16;
              *(_BYTE *)(a5 + 4) |= 1u;
              *(_DWORD *)a5 = v26;
            }
            continue;
          }
LABEL_32:
          v7 = -1073741811;
          continue;
        }
        if ( v17 == 17 )
        {
          if ( *((_DWORD *)v15 + 3) == 2 && v11 == 20 )
          {
            v27 = *v16;
            *(_BYTE *)(a5 + 26) &= ~1u;
            *(_DWORD *)(a5 + 8) = v27;
            continue;
          }
          goto LABEL_32;
        }
        goto LABEL_18;
      }
      if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
      {
        IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
      }
      else
      {
        IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
      }
      v19 = *((_DWORD *)v13 + 3);
      if ( IsEnabledDeviceUsageNoInline )
      {
        v20 = v19 - 1;
        if ( v20 && v20 != 31 )
        {
          goto LABEL_18;
        }
      }
      else
      {
        v22 = v19 - 1;
        if ( v22 )
        {
          v23 = v22 - 18;
          if ( !v23 )
          {
            continue;
          }
          v24 = v23 - 13;
          if ( v24 )
          {
            v25 = v24 - 18;
            if ( v25 )
            {
              if ( v25 == 1 )
              {
                continue;
              }
            }
            else if ( v14 >= 4 && (unsigned int)*v16 < 3 )
            {
              *(_BYTE *)(a5 + 26) = (*v16 == 0 ? 0x40 : 0) | (*(_BYTE *)(a5 + 26) ^ (*(_BYTE *)(a5 + 26) ^ (16 * *v16)) & 0x30) & 0xBF;
              continue;
            }
            goto LABEL_18;
          }
        }
      }
      *(_BYTE *)(a5 + 26) = *(_BYTE *)(a5 + 26) & 0xFA | 4;
LABEL_18:
      *(_BYTE *)(a5 + 26) |= 8u;
    }
  }
  return v7;
}

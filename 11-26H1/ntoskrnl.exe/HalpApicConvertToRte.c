/*
 * XREFs of HalpApicConvertToRte
 * Callers:
 *     HalpApicSetLineState
 * Callees:
 *     HalpApicConvertId
 */

__int64 __fastcall HalpApicConvertToRte(_DWORD *a1, int *a2, int *a3)
{
  int v3; // r10d
  int v4; // r9d
  int v8; // eax
  int v9; // ebx
  unsigned int v10; // r11d
  _DWORD *v11; // r8
  int v12; // ecx
  int v13; // edx
  __int64 result; // rax
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // r9d
  int v20; // ecx
  int v21; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1[3];
  v4 = 0;
  v21 = 0;
  if ( (v3 & 1) == 0 )
  {
    v9 = 65791;
    v10 = 0;
    goto LABEL_11;
  }
  v8 = a1[12];
  v9 = 0;
  v10 = -1073741637;
  if ( (v8 & 0xFFFFFF00) == 0 )
  {
    v9 = (unsigned __int8)v8;
    if ( a1[4] == -1 )
    {
      v11 = a1 + 6;
      v12 = a1[6];
      if ( v12 == 7 )
      {
        v20 = a1[8];
        if ( KeGetCurrentPrcb()->CpuVendor == 1 )
        {
          v9 = a1[8] & 0x1FF;
        }
        else
        {
          v4 = (v20 << 17) | 0x10000;
          if ( (v20 & 0x8000) == 0 )
          {
            goto LABEL_7;
          }
        }
      }
      else
      {
        if ( v12 == 8 )
        {
          v9 = a1[8];
          v4 = a1[9];
          goto LABEL_7;
        }
        switch ( a1[5] )
        {
          case 1:
            if ( v12 != 4 && (v3 & 2) != 0 )
            {
              v9 = (unsigned __int8)v8 | 0x100;
            }
            break;
          case 2:
            v9 = 1024;
            break;
          case 3:
            v9 = (unsigned __int8)v8 | 0x200;
            break;
          case 4:
            v9 = (unsigned __int8)v8 | 0x700;
            break;
          case 7:
            v9 = (unsigned __int8)v8 | 0x500;
            break;
          default:
            goto LABEL_11;
        }
        if ( HalpApicGuestX2Mode )
        {
          v9 &= ~0x100u;
          goto LABEL_7;
        }
        v15 = v12 - 1;
        if ( !v15 )
        {
          v4 = HalpApicX2Mode != 0 ? -1 : -16777216;
          goto LABEL_7;
        }
        v16 = v15 - 2;
        if ( !v16 )
        {
LABEL_7:
          v13 = v9 | 0x8000;
          if ( a1[2] )
          {
            v13 = v9;
          }
          v10 = 0;
          v9 = v13 | 0x2000;
          if ( *a1 != 2 )
          {
            v9 = v13;
          }
          goto LABEL_11;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          if ( HalpApicX2Mode )
          {
            v4 = a1[8] << 24;
            if ( KeGetCurrentPrcb()->CpuVendor != 1 )
            {
              v4 = a1[8];
            }
            goto LABEL_7;
          }
          goto LABEL_23;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          v9 |= 0x800u;
LABEL_23:
          v19 = a1[8];
LABEL_24:
          v4 = v19 << 24;
          goto LABEL_7;
        }
        if ( v18 != 1 )
        {
          v9 |= 0x800u;
          goto LABEL_11;
        }
        if ( HalpApicX2Mode )
        {
          if ( KeGetCurrentPrcb()->CpuVendor == 1 )
          {
            HalpApicConvertId(0LL, &v21, v11, 0);
            v19 = v21;
            goto LABEL_24;
          }
          v4 = a1[9] | (a1[8] << 16);
        }
        else
        {
          v4 = (unsigned __int16)(*((_WORD *)a1 + 18) | (16 * *((_WORD *)a1 + 16))) << 24;
        }
      }
      v9 |= 0x800u;
      goto LABEL_7;
    }
  }
LABEL_11:
  *a2 = v9;
  result = v10;
  *a3 = v4;
  return result;
}

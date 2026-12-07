/*
 * XREFs of HalpApicGenerateMessage
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpApicGenerateMessage(__int64 a1, _DWORD *a2, unsigned __int64 *a3, _QWORD *a4)
{
  int v4; // r11d
  int v7; // edx
  unsigned __int8 CpuVendor; // cl
  unsigned int v10; // ecx
  unsigned __int64 v11; // r8
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // r8d
  __int64 v16; // rax
  int v17; // ecx
  int v18; // edx

  v7 = a2[6];
  v4 = v7;
  switch ( v7 )
  {
    case 1:
      v7 = 4;
      v14 = 255;
      goto LABEL_18;
    case 4:
    case 5:
      v14 = a2[8];
LABEL_18:
      v15 = v14;
      v16 = ((unsigned __int8)v14 | 0xFEE00LL) << 12;
      if ( HalpApicX2Mode )
      {
        v11 = v16 | ((unsigned __int64)(v15 & 0xFFFFFF00) << 24);
      }
      else
      {
        v11 = v16;
      }
      if ( v7 != 4 )
      {
        if ( (a2[3] & 2) != 0 )
        {
          v11 |= 0xCuLL;
        }
        else
        {
          v11 |= 4uLL;
        }
      }
      v17 = a2[12] | 0x4000;
      if ( a2[2] != 1 )
      {
        v17 = a2[12];
      }
      v18 = v17 | 0x800;
      if ( v4 == 4 )
      {
        v18 = v17;
      }
      v10 = v18 | 0x100;
      if ( (a2[3] & 2) == 0 )
      {
        v10 = v18;
      }
      goto LABEL_31;
    case 6:
      v12 = a2[8];
      if ( HalpApicX2Mode )
      {
        v13 = v12 << 16;
      }
      else
      {
        v13 = 16 * v12;
      }
      v14 = a2[9] | v13;
      goto LABEL_18;
  }
  if ( v7 != 7 )
  {
    return 3221225474LL;
  }
  CpuVendor = KeGetCurrentPrcb()->CpuVendor;
  if ( CpuVendor == 2 )
  {
    v10 = 0;
    v11 = (32 * (a2[8] & 0x7FFFu)) | (unsigned __int64)((a2[8] >> 13) & 4) | 0xFEE00018;
  }
  else
  {
    if ( CpuVendor != 1 )
    {
      return 3221225659LL;
    }
    v11 = 4276092932LL;
    v10 = a2[8] & 0x1FF;
  }
LABEL_31:
  *a3 = v11;
  *a4 = v10;
  return 0LL;
}

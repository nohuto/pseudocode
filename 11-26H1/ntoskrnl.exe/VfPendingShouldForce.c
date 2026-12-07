/*
 * XREFs of VfPendingShouldForce
 * Callers:
 *     IovpCallDriver1
 * Callees:
 *     VfDriverIsKernelImageAddress
 *     VfRandomGetNumber
 *     VfTargetDriversIsEnabled
 */

__int64 __fastcall VfPendingShouldForce(
        __int16 a1,
        unsigned __int8 a2,
        __int64 a3,
        unsigned __int8 *a4,
        __int64 a5,
        unsigned __int64 a6)
{
  unsigned int v6; // ebx
  unsigned __int64 v9; // rcx
  int v10; // ecx
  int v11; // eax
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  bool v15; // zf
  int v17; // edx

  v6 = 0;
  if ( (a1 & 0x200) == 0
    || a2 >= 2u
    || *(_QWORD *)(a5 + 216)
    || VfDriverIsKernelImageAddress(a6)
    || !(unsigned int)VfTargetDriversIsEnabled(v9)
    || (*(_DWORD *)(a3 + 16) & 0xC0) != 0
    || *(_BYTE *)(a3 + 65)
    || VfRandomGetNumber(0, 0x64u) >= ViPendingProbability )
  {
    return v6;
  }
  v10 = *a4;
  if ( (_BYTE)v10 == 13 )
  {
    v11 = *((_DWORD *)a4 + 6);
  }
  else
  {
    v11 = a4[1];
  }
  v12 = v10 - 12;
  if ( !v12 )
  {
    goto LABEL_16;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( v11 == 589916 )
    {
      return v6;
    }
    if ( v11 == 589904 )
    {
      return v6;
    }
    if ( (unsigned int)(v11 - 589824) <= 0x14 )
    {
      v17 = 1118481;
      if ( _bittest(&v17, v11 - 589824) )
      {
        return v6;
      }
    }
    v15 = v11 == 590400;
    goto LABEL_17;
  }
  v14 = v13 - 4;
  if ( v14 )
  {
    if ( v14 != 10 )
    {
      return 1;
    }
LABEL_16:
    v15 = v11 == 2;
    goto LABEL_17;
  }
  v15 = v11 == 1;
LABEL_17:
  if ( !v15 )
  {
    return 1;
  }
  return v6;
}

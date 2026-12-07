/*
 * XREFs of PiControlGetUserFlagsFromDeviceNode
 * Callers:
 *     PiControlGetSetDeviceStatus
 * Callees:
 *     _CmIsRootEnumeratedDevice
 *     PipAreDriversLoaded
 *     PipIsDevNodeDNStarted
 */

int __fastcall PiControlGetUserFlagsFromDeviceNode(__int64 a1, int *a2)
{
  int v4; // ebx
  int v5; // r9d
  char IsRootEnumeratedDevice; // al
  int v7; // r10d
  int v8; // r9d
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  int v12; // edx
  int v13; // ecx
  int v14; // edx
  int v15; // r8d
  int v16; // ecx
  int v17; // edx
  int v18; // r8d
  int v19; // ecx
  int v20; // edx
  int v21; // ecx
  int result; // eax

  v4 = (unsigned int)PipAreDriversLoaded(a1) != 0 ? 25165826 : 25165824;
  if ( (unsigned int)PipIsDevNodeDNStarted(a1) )
  {
    v4 = v5 != 0 ? 25165834 : 25165832;
  }
  IsRootEnumeratedDevice = CmIsRootEnumeratedDevice(*(PCWSTR *)(a1 + 48));
  v7 = *(_DWORD *)(a1 + 400);
  v8 = *(_DWORD *)(a1 + 396);
  v9 = v4 | 1;
  if ( !IsRootEnumeratedDevice )
  {
    v9 = v4;
  }
  v10 = v9 | 0x4000;
  if ( (*(_BYTE *)(a1 + 560) & 0x10) == 0 )
  {
    v10 = v9;
  }
  v11 = v10 | 0x40000;
  if ( (v7 & 1) == 0 )
  {
    v11 = v10;
  }
  v12 = v11 | 0x40000000;
  if ( (v7 & 2) == 0 )
  {
    v12 = v11;
  }
  v13 = v12 | 0x2000000;
  if ( (v7 & 0x40) == 0 )
  {
    v13 = v12;
  }
  v14 = v13 | 0x100;
  if ( (v7 & 4) == 0 )
  {
    v14 = v13;
  }
  v15 = v14 | 0x8000;
  if ( (v8 & 0x4000) == 0 )
  {
    v15 = v14;
  }
  v16 = v15 | 0x400;
  if ( (v8 & 0x2000) == 0 )
  {
    v16 = v15;
  }
  v17 = v16 | 0x40;
  if ( (v8 & 0x100000) == 0 )
  {
    v17 = v16;
  }
  v18 = v17 | 0x1000;
  if ( (v8 & 0x1000) == 0 )
  {
    v18 = v17;
  }
  v19 = v18 | 0x200;
  if ( (v8 & 0x200000) == 0 )
  {
    v19 = v18;
  }
  v20 = v19 | 0x2000;
  if ( *(_DWORD *)(a1 + 600) )
  {
    v20 = v19;
  }
  v21 = v20 | 0x10000;
  if ( (v7 & 0x100) == 0 )
  {
    v21 = v20;
  }
  result = v21 | 0x20000;
  if ( (v7 & 0x200) == 0 )
  {
    result = v21;
  }
  *a2 = result;
  return result;
}

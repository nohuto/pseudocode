/*
 * XREFs of RIMIDE_InitializePointerDeviceInjection
 * Callers:
 *     ?CreateInjectionDevice@@YAHXZ
 *     NtUserCreateSyntheticPointerDevice2
 * Callees:
 *     ?BuildReportDescriptor@@YAHGGPEAUtagUSAGE_PROPERTIES@@KKPEAU_HIDP_DEVICE_DESC@@@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     RIMIDECreatePseudoHIDDevice
 */

__int64 __fastcall RIMIDE_InitializePointerDeviceInjection(
        int a1,
        int a2,
        __int64 a3,
        int a4,
        char a5,
        int a6,
        int a7,
        int a8,
        __int64 *a9)
{
  unsigned int v12; // edi
  char *v14; // r8
  unsigned int v15; // ecx
  __int16 v16; // si
  unsigned int v17; // edx
  unsigned int v18; // r9d
  char *v19; // r10
  __int64 v20; // rax
  __int128 v21; // xmm1
  _HIDP_DEVICE_DESC v23; // [rsp+50h] [rbp-B0h] BYREF
  _HIDP_DEVICE_DESC DeviceDescription; // [rsp+90h] [rbp-70h] BYREF
  struct tagUSAGE_PROPERTIES v25; // [rsp+D0h] [rbp-30h] BYREF
  int v26; // [rsp+F8h] [rbp-8h]
  int v27; // [rsp+FCh] [rbp-4h]
  int v28; // [rsp+100h] [rbp+0h]
  int v29; // [rsp+108h] [rbp+8h]
  int v30; // [rsp+10Ch] [rbp+Ch]
  char v31; // [rsp+170h] [rbp+70h] BYREF
  int v32; // [rsp+198h] [rbp+98h]
  int v33; // [rsp+19Ch] [rbp+9Ch]
  int v34; // [rsp+1A0h] [rbp+A0h]
  int v35; // [rsp+1A8h] [rbp+A8h]
  int v36; // [rsp+1ACh] [rbp+ACh]
  int v37; // [rsp+1B8h] [rbp+B8h]
  int v38; // [rsp+1BCh] [rbp+BCh]
  int v39; // [rsp+1C0h] [rbp+C0h]
  int v40; // [rsp+1C8h] [rbp+C8h]
  int v41; // [rsp+1CCh] [rbp+CCh]

  v12 = 0;
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  if ( a9 )
  {
    *a9 = 0LL;
  }
  memmove(&v25, &unk_14027CDF0, 0xA0uLL);
  switch ( a1 )
  {
    case 2:
      v14 = (char *)&unk_14027CBD0;
      v15 = 7;
      v16 = 4;
      v17 = 10;
      v18 = 12;
      break;
    case 3:
      v15 = 7;
      v16 = 2;
      v18 = 12;
      v17 = 1;
      v14 = (char *)&unk_14027CE90;
      break;
    case 5:
      v15 = 10;
      v14 = (char *)&unk_14027CCB0;
      v16 = 5;
      v17 = 5;
      v18 = 15;
      break;
    default:
      return 3221225485LL;
  }
  v19 = &v31;
  do
  {
    if ( v12 >= v15 )
    {
      break;
    }
    v20 = v12++;
    v20 *= 32LL;
    v21 = *(_OWORD *)&v14[v20 + 16];
    *(_OWORD *)v19 = *(_OWORD *)&v14[v20];
    *((_OWORD *)v19 + 1) = v21;
    v19 += 32;
  }
  while ( v12 + 5 < v18 );
  if ( a6 == 2 )
  {
    v25.logicalMinimum = 0;
    v25.logicalMaximum = a7 - 1;
    v25.physicalMinimum = 0;
    v25.physicalMaximum = a7 - 1;
    *(_DWORD *)&v25.unit = 851985;
    v26 = 0;
    v27 = a8 - 1;
    v29 = 0;
    v30 = a8 - 1;
    v28 = 851985;
    if ( a1 == 2 || a1 == 5 )
    {
      v32 = 0;
      v33 = a7 - 1;
      v35 = 0;
      v36 = a7 - 1;
      v34 = 851985;
      v37 = 0;
      v38 = a8 - 1;
      v40 = 0;
      v41 = a8 - 1;
      v39 = 851985;
    }
  }
  if ( (unsigned int)BuildReportDescriptor(0xDu, v16, &v25, v18, v17, &DeviceDescription) )
  {
    v23 = DeviceDescription;
    return RIMIDECreatePseudoHIDDevice(0xDu, v16, a2, a4, a3, &v23, a6, a5, 0LL, a9);
  }
  return 3221225485LL;
}

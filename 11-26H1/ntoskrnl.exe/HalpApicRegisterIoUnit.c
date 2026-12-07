/*
 * XREFs of HalpApicRegisterIoUnit
 * Callers:
 *     HalpApicDiscover
 * Callees:
 *     HalpApicGetCpuInfo
 *     HalpInterruptRegisterController
 *     HalRegisterPermanentAddressUsage
 *     memset_0
 */

NTSTATUS __fastcall HalpApicRegisterIoUnit(LARGE_INTEGER PhysicalAddress, int a2, int a3)
{
  char v6; // r14
  int v7; // ebx
  int v8; // edi
  NTSTATUS result; // eax
  __int128 v10; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v11; // [rsp+30h] [rbp-D0h]
  __int128 v12; // [rsp+40h] [rbp-C0h]
  _DWORD v13[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall *v14)(int, int, int, int, int, __int64); // [rsp+58h] [rbp-A8h]
  __int64 (__fastcall *v15)(); // [rsp+60h] [rbp-A0h]
  __int64 (__fastcall *v16)(); // [rsp+68h] [rbp-98h]
  __int64 (*v17)(); // [rsp+70h] [rbp-90h]
  __int64 (*v18)(); // [rsp+78h] [rbp-88h]
  __int64 (__fastcall *v19)(); // [rsp+88h] [rbp-78h]
  __int64 (__fastcall *v20)(); // [rsp+98h] [rbp-68h]
  __int64 v21; // [rsp+A0h] [rbp-60h]
  __int64 (__fastcall *v22)(__int64, _DWORD *, _DWORD *); // [rsp+A8h] [rbp-58h]
  __int64 (__fastcall *v23)(__int64, __int64, __m128i *, unsigned int, _DWORD *); // [rsp+B0h] [rbp-50h]
  __int64 (__fastcall *v24)(); // [rsp+B8h] [rbp-48h]
  __int64 (__fastcall *v25)(); // [rsp+C0h] [rbp-40h]
  __int64 (__fastcall *v26)(__int64, _DWORD *, _DWORD *, char); // [rsp+C8h] [rbp-38h]
  __int64 (__fastcall *v27)(); // [rsp+D0h] [rbp-30h]
  __int64 (__fastcall *v28)(); // [rsp+D8h] [rbp-28h]
  __int64 (*v29)(); // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v30)(); // [rsp+F0h] [rbp-10h]
  __int64 (__fastcall *v31)(__int64, __int64, unsigned __int8); // [rsp+100h] [rbp+0h]
  __int128 *v32; // [rsp+128h] [rbp+28h]
  int v33; // [rsp+130h] [rbp+30h]
  int v34; // [rsp+134h] [rbp+34h]
  int v35; // [rsp+138h] [rbp+38h]
  int v36; // [rsp+13Ch] [rbp+3Ch]
  int v37; // [rsp+140h] [rbp+40h]
  int v38; // [rsp+144h] [rbp+44h]
  int v39; // [rsp+148h] [rbp+48h]
  int v40; // [rsp+14Ch] [rbp+4Ch]
  char v41; // [rsp+190h] [rbp+90h] BYREF
  char v42; // [rsp+198h] [rbp+98h] BYREF
  char v43; // [rsp+1A0h] [rbp+A0h] BYREF
  char v44; // [rsp+1A8h] [rbp+A8h] BYREF

  v43 = 0;
  v41 = 0;
  v44 = 0;
  v42 = 0;
  v6 = 0;
  memset_0(v13, 0, 0x100uLL);
  v32 = &v10;
  v10 = 0LL;
  v13[0] = 1;
  v11 = 0LL;
  v13[1] = 256;
  v12 = 0LL;
  v33 = 48;
  v34 = 2;
  v35 = a2;
  if ( !HalpApicX2Mode )
  {
    v7 = 4;
    v39 = 15;
    v38 = 4;
    v19 = HalpApicSetLogicalId;
    goto LABEL_14;
  }
  v7 = v36;
  v26 = HalpApicConvertId;
  v38 = 16;
  v8 = 0xFFFF;
  v39 = 0xFFFF;
  if ( !HalpApicGuestX2Mode )
  {
    v7 = 256;
  }
  if ( HalpApicGetCpuInfo((__int64)&v43, (__int64)&v44, (__int64)&v41, (__int64)&v42, v10) )
  {
    if ( v42 != 2 )
    {
      goto LABEL_11;
    }
    if ( v43 == 6 )
    {
      if ( v41 == 47 )
      {
        v8 = 255;
      }
      v39 = v8;
      if ( v41 == -43 )
      {
        v6 = 1;
LABEL_11:
        if ( v42 == 1 )
        {
          HalpApicDirectedEndOfInterruptModeEnabled = 1;
          v31 = HalpApicDirectedEndOfInterrupt;
          v7 |= 0x400u;
        }
      }
    }
  }
LABEL_14:
  v40 = 96;
  v14 = HalpApicInitializeLocalUnit;
  v29 = HalpApicDeinitializeLocalUnit;
  v15 = HalpApicInitializeIoUnit;
  v16 = HalpApicSetPriority;
  v17 = HalpApicGetLocalUnitError;
  v18 = HalpApicClearLocalUnitError;
  v20 = HalpApicWriteEndOfInterrupt;
  v21 = HalpApicEndOfInterrupt;
  v22 = HalpApicSetLineState;
  v23 = HalpApicRequestInterrupt;
  v24 = HalpApicStartProcessor;
  v25 = HalpApicGenerateMessage;
  v27 = HalpApicSaveLocalInterrupts;
  v28 = HalpApicReplayLocalInterrupts;
  if ( v6 )
  {
    v21 = 0LL;
    v20 = HalpApicEndOfInterruptReadIoApicIndex;
  }
  v37 = 15;
  v30 = HalpApicQueryAndGetSource;
  v36 = v7 | 0xFB;
  *(LARGE_INTEGER *)&v10 = PhysicalAddress;
  DWORD2(v10) = a2;
  HIDWORD(v11) = a3;
  result = HalRegisterPermanentAddressUsage(PhysicalAddress, 0x400u);
  if ( result >= 0 )
  {
    return HalpInterruptRegisterController((__int64)v13);
  }
  return result;
}

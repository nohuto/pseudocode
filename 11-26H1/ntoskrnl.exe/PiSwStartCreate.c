/*
 * XREFs of PiSwStartCreate
 * Callers:
 *     PiCreateDriverSwDeviceCallback
 *     PipInitComputerIds
 * Callees:
 *     McTemplateK0zzz_EtwWriteTransfer
 *     McTemplateK0zzzd_EtwWriteTransfer
 *     memset_0
 *     PiSwIrpStartCreateWorker
 *     PnpGetMultiSzLength
 */

__int64 __fastcall PiSwStartCreate(
        const wchar_t *a1,
        const wchar_t *a2,
        const wchar_t *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13)
{
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r15
  __int64 v20; // rcx
  int MultiSzLength; // ebx
  __int64 v22; // r8
  _QWORD v24[3]; // [rsp+40h] [rbp-81h] BYREF
  int v25; // [rsp+58h] [rbp-69h]
  __int64 v26; // [rsp+60h] [rbp-61h]
  int v27; // [rsp+68h] [rbp-59h]
  __int64 v28; // [rsp+70h] [rbp-51h]
  __int64 v29; // [rsp+78h] [rbp-49h]
  int v30; // [rsp+80h] [rbp-41h]
  __int64 v31; // [rsp+88h] [rbp-39h]
  __int64 v32; // [rsp+90h] [rbp-31h]
  int v33; // [rsp+98h] [rbp-29h]
  __int64 v34; // [rsp+A0h] [rbp-21h]
  int v35; // [rsp+A8h] [rbp-19h]
  __int64 v36; // [rsp+B0h] [rbp-11h]
  unsigned __int64 v37; // [rsp+100h] [rbp+3Fh] BYREF

  memset_0(v24, 0, 0x78uLL);
  v37 = 0LL;
  if ( (byte_140EF466C & 0x40) != 0 )
  {
    McTemplateK0zzz_EtwWriteTransfer(
      v17,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_KernelCreate_Start,
      v18,
      a1,
      a3,
      a2);
  }
  v19 = a5;
  v29 = a6;
  v30 = a7;
  v31 = a8;
  v32 = a9;
  v33 = a11;
  v34 = a10;
  v35 = a13;
  v36 = a12;
  v24[0] = a1;
  v24[1] = a2;
  v24[2] = a3;
  v26 = a4;
  v28 = a5;
  if ( a4 )
  {
    MultiSzLength = PnpGetMultiSzLength(a4, 1024LL, &v37);
    if ( MultiSzLength < 0 )
    {
      goto LABEL_10;
    }
    v25 = v37;
  }
  if ( v19 )
  {
    MultiSzLength = PnpGetMultiSzLength(v19, 1024LL, &v37);
    if ( MultiSzLength < 0 )
    {
      goto LABEL_10;
    }
    v27 = v37;
  }
  MultiSzLength = PiSwIrpStartCreateWorker((__int64)v24, 0LL);
LABEL_10:
  if ( (byte_140EF466C & 0x40) != 0 )
  {
    McTemplateK0zzzd_EtwWriteTransfer(
      v20,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_KernelCreate_Stop,
      v22,
      a1,
      a3,
      a2,
      MultiSzLength);
  }
  return (unsigned int)MultiSzLength;
}

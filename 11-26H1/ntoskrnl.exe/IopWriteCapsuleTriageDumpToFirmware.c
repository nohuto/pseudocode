/*
 * XREFs of IopWriteCapsuleTriageDumpToFirmware
 * Callers:
 *     IoWriteCrashDump
 * Callees:
 *     IoFillDumpHeader
 *     IoFillTriageDumpBuffer
 *     IopUpdateMinidumpContext
 *     IopWriteTriageDumpToFirmware
 *     MmSnapTriageDumpInformation
 */

bool __fastcall IopWriteCapsuleTriageDumpToFirmware(
        int a1,
        __int64 a2,
        _QWORD *a3,
        SIZE_T a4,
        __int64 a5,
        _QWORD *a6,
        _KTHREAD *a7,
        int a8)
{
  char v11; // r15
  char *v12; // r14
  __int64 v13; // r8
  SIZE_T v14; // r9
  int v15; // eax
  __int64 v16; // rcx
  int v17; // [rsp+40h] [rbp-61h]
  __int128 v18; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v19[10]; // [rsp+88h] [rbp-19h] BYREF

  a8 = 0;
  v18 = 0LL;
  if ( !CapsuleTriageDumpBlock )
  {
    return 0;
  }
  v11 = 0;
  v12 = (char *)CapsuleTriageDumpBlock + 12316;
  ViVerifyDma = 0;
  v19[0] = a2;
  v19[1] = a3;
  v19[2] = a4;
  v19[3] = a5;
  IopUpdateMinidumpContext(a1, a2, a3, a4, a5, a6, a7, v17, 1);
  MmSnapTriageDumpInformation((__int64)a6, (__int64)v19, v13, v14);
  IoFillDumpHeader((_DWORD *)v12 - 2048, 4, a1, a2, (__int64)a3, a4, a5, (__int64)a7);
  *(_QWORD *)&v18 = (unsigned int)IopNumTriageDumpDataBlocks | 0x10000000000LL;
  *((_QWORD *)&v18 + 1) = IopTriageDumpDataBlocks;
  v15 = IoFillTriageDumpBuffer(
          0x3E000u,
          (unsigned __int64 *)v12,
          1,
          3583,
          0LL,
          (__int64)a6,
          a7,
          CmNtCSDVersion,
          65,
          1u,
          (__int64)&v18,
          (unsigned int *)&v18,
          &a8);
  *((_OWORD *)v12 - 506) = 0LL;
  *((_OWORD *)v12 - 505) = 0LL;
  *((_QWORD *)v12 - 505) = 3583LL;
  v16 = *((unsigned int *)v12 + 1);
  *((_DWORD *)v12 - 1004) |= 0x88u;
  *((_QWORD *)v12 - 524) = v16;
  if ( v15 >= 0 )
  {
    return (int)IopWriteTriageDumpToFirmware((PHYSICAL_ADDRESS *)CapsuleTriageDumpBlock) >= 0;
  }
  return v11;
}

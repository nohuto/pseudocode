/*
 * XREFs of PspCaptureCreateInfo
 * Callers:
 *     NtCreateUserProcess
 * Callees:
 *     memset_0
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall PspCaptureCreateInfo(char a1, volatile void *a2, __int64 a3)
{
  unsigned __int8 v6; // dl
  __int64 Destination; // [rsp+30h] [rbp-88h] BYREF
  int v9; // [rsp+38h] [rbp-80h]
  unsigned __int8 v10; // [rsp+40h] [rbp-78h]
  __int16 v11; // [rsp+42h] [rbp-76h]
  int v12; // [rsp+44h] [rbp-74h]

  memset_0(&Destination, 0, 0x58uLL);
  if ( a1 )
  {
    ProbeForWrite(a2, 0x58uLL, 4u);
    RtlCopyFromUser(&Destination, a2, 0x58uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, a2, 0x58uLL);
  }
  if ( v9 || Destination != 88 )
  {
    return 3221225485LL;
  }
  v6 = v10;
  *(_BYTE *)(a3 + 17) ^= (*(_BYTE *)(a3 + 17) ^ (v10 >> 3)) & 1;
  *(_DWORD *)(a3 + 172) = v12;
  *(_BYTE *)(a3 + 16) = *(_BYTE *)(a3 + 16) & 0x6D | (32 * (v6 & 0xFC)) | (2 * (v6 & 1)) & 0xEF | (8 * (v6 & 2));
  *(_WORD *)(a3 + 18) = v11;
  *(_QWORD *)(a3 + 48) = a2;
  return 0LL;
}

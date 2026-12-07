/*
 * XREFs of BiGetPartitionInformation
 * Callers:
 *     BiCreatePartitionDevice
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ZwDeviceIoControlFile
 */

__int64 __fastcall BiGetPartitionInformation(HANDLE FileHandle, ULONG InputBufferLength, _OWORD *a3)
{
  NTSTATUS v6; // edx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-B0h] BYREF
  __m256i OutputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+80h] [rbp-80h]
  __int128 v19; // [rsp+90h] [rbp-70h]
  __int128 v20; // [rsp+A0h] [rbp-60h]
  __int128 v21; // [rsp+B0h] [rbp-50h]
  __int128 v22; // [rsp+C0h] [rbp-40h]
  __int128 v23; // [rsp+D0h] [rbp-30h]
  __int128 v24; // [rsp+E0h] [rbp-20h]
  __int128 v25; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v26; // [rsp+100h] [rbp+0h]

  IoStatusBlock = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  memset_0(&OutputBuffer, 0, 0x90uLL);
  v6 = ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x70048u, 0LL, 0, &OutputBuffer, 0x90u);
  if ( v6 >= 0 )
  {
    goto LABEL_2;
  }
  if ( !InputBufferLength )
  {
    v6 = ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x74004u, 0LL, 0, &v25, 0x20u);
    if ( v6 >= 0 )
    {
      *(_OWORD *)&OutputBuffer.m256i_u64[1] = v25;
      OutputBuffer.m256i_i32[6] = DWORD1(v26);
      OutputBuffer.m256i_i8[28] = BYTE11(v26);
      LOWORD(v18) = WORD4(v26);
      BYTE2(v18) = BYTE10(v26);
      DWORD1(v18) = v26;
      OutputBuffer.m256i_i32[0] = 0;
LABEL_2:
      v7 = *(_OWORD *)&OutputBuffer.m256i_u64[2];
      *a3 = *(_OWORD *)OutputBuffer.m256i_i8;
      v8 = v18;
      a3[1] = v7;
      v9 = v19;
      a3[2] = v8;
      v10 = v20;
      a3[3] = v9;
      v11 = v21;
      a3[4] = v10;
      v12 = v22;
      a3[5] = v11;
      v13 = v23;
      a3[6] = v12;
      v14 = v24;
      a3[7] = v13;
      a3[8] = v14;
    }
  }
  return (unsigned int)v6;
}

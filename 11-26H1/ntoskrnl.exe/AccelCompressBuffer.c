/*
 * XREFs of AccelCompressBuffer
 * Callers:
 *     SmHwAcceleratorIssueRequest
 * Callees:
 *     AccelBuildDescriptorMemoryCompress
 *     AccelpBuildHuffmanEncoding
 *     AccelpComputeHistogram
 *     AccelpSubmitWork
 *     AccelpWriteCompressionHeaderFormat
 *     AccelQueryCompletionInformation
 *     memset_0
 */

__int64 __fastcall AccelCompressBuffer(__int64 a1)
{
  __int64 v2; // rcx
  int *v3; // rdi
  int CompletionInformation; // ecx
  int v5; // r8d
  int v6; // eax
  _QWORD v8[2]; // [rsp+30h] [rbp-59h] BYREF
  int v9; // [rsp+40h] [rbp-49h]
  int v10; // [rsp+44h] [rbp-45h]
  __int64 v11; // [rsp+48h] [rbp-41h]
  __int64 v12; // [rsp+50h] [rbp-39h]
  __int64 v13; // [rsp+58h] [rbp-31h]
  int v14; // [rsp+60h] [rbp-29h]
  int v15; // [rsp+64h] [rbp-25h]
  __int64 v16; // [rsp+68h] [rbp-21h]
  int v17; // [rsp+70h] [rbp-19h]
  char v18; // [rsp+74h] [rbp-15h]
  __int16 v19; // [rsp+75h] [rbp-14h]
  char v20; // [rsp+77h] [rbp-12h]
  int v21; // [rsp+80h] [rbp-9h] BYREF
  __int64 v22; // [rsp+88h] [rbp-1h]
  int v23; // [rsp+90h] [rbp+7h]
  int v24; // [rsp+98h] [rbp+Fh]
  int v25; // [rsp+9Ch] [rbp+13h]
  char v26; // [rsp+A0h] [rbp+17h]
  int v27; // [rsp+A4h] [rbp+1Bh]

  memset_0(v8, 0, 0x48uLL);
  memset_0(&v21, 0, 0x40uLL);
  v2 = *(_QWORD *)(a1 + 32);
  v3 = (int *)(a1 + 16);
  if ( (v2 & 4) == 0 || ((*v3 - 2) & 0xFFFFFFFD) != 0 )
  {
    if ( *v3 != 8
      || *(_DWORD *)(a1 + 20) != 2
      || (CompletionInformation = AccelpComputeHistogram(
                                    *(__int64 **)(a1 + 8),
                                    *(_QWORD *)(a1 + 40),
                                    *(_DWORD *)(a1 + 48),
                                    *(_QWORD *)(a1 + 24),
                                    v2 & 0xFFFFFFFFFFFFFFFBuLL),
          CompletionInformation >= 0)
      && (CompletionInformation = AccelpBuildHuffmanEncoding(*(_QWORD *)(a1 + 24)), CompletionInformation >= 0) )
    {
      v8[0] = 4718593LL;
      v19 = 0;
      v20 = 0;
      v15 = 0;
      v8[1] = *(_QWORD *)(a1 + 8);
      v9 = *v3;
      v10 = *(_DWORD *)(a1 + 20);
      v11 = *(_QWORD *)(a1 + 24);
      v12 = *(_QWORD *)(a1 + 32);
      v13 = *(_QWORD *)(a1 + 40);
      v14 = *(_DWORD *)(a1 + 48);
      v16 = *(_QWORD *)(a1 + 56);
      v17 = *(_DWORD *)(a1 + 64);
      v18 = *(_BYTE *)(a1 + 68);
      CompletionInformation = AccelBuildDescriptorMemoryCompress((__int64)v8);
      if ( CompletionInformation >= 0 )
      {
        CompletionInformation = AccelpSubmitWork(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 32));
        if ( CompletionInformation >= 0 && (*(_BYTE *)(a1 + 32) & 4) == 0 )
        {
          memset_0(&v21, 0, 0x40uLL);
          v22 = *(_QWORD *)(a1 + 8);
          v21 = 4194305;
          v23 = 1;
          CompletionInformation = AccelQueryCompletionInformation((__int64)&v21);
          if ( CompletionInformation >= 0 )
          {
            v5 = v25;
            *(_DWORD *)(a1 + 72) = v24;
            *(_DWORD *)(a1 + 84) = v27;
            *(_BYTE *)(a1 + 80) = v26;
            v6 = *v3 - 2;
            *(_DWORD *)(a1 + 76) = v5;
            if ( (v6 & 0xFFFFFFFD) == 0 )
            {
              return (unsigned int)AccelpWriteCompressionHeaderFormat(
                                     *(_DWORD **)(a1 + 24),
                                     (_DWORD *)(a1 + 84),
                                     *(_DWORD *)(a1 + 48),
                                     *(char **)(a1 + 56),
                                     *(_DWORD *)(a1 + 64),
                                     v5);
            }
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)CompletionInformation;
}

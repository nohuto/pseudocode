/*
 * XREFs of AccelDecompressBuffer
 * Callers:
 *     SmHwAcceleratorIssueRequest
 * Callees:
 *     AccelBuildDescriptorMemoryDecompress
 *     AccelpSubmitWork
 *     AccelQueryCompletionInformation
 *     memset_0
 */

__int64 __fastcall AccelDecompressBuffer(__int64 a1)
{
  int CompletionInformation; // ecx
  _QWORD v4[2]; // [rsp+20h] [rbp-59h] BYREF
  int v5; // [rsp+30h] [rbp-49h]
  int v6; // [rsp+34h] [rbp-45h]
  __int64 v7; // [rsp+38h] [rbp-41h]
  __int64 v8; // [rsp+40h] [rbp-39h]
  __int64 v9; // [rsp+48h] [rbp-31h]
  int v10; // [rsp+50h] [rbp-29h]
  int v11; // [rsp+54h] [rbp-25h]
  __int64 v12; // [rsp+58h] [rbp-21h]
  int v13; // [rsp+60h] [rbp-19h]
  int v14; // [rsp+64h] [rbp-15h]
  int v15; // [rsp+70h] [rbp-9h] BYREF
  __int64 v16; // [rsp+78h] [rbp-1h]
  int v17; // [rsp+80h] [rbp+7h]
  int v18; // [rsp+88h] [rbp+Fh]
  int v19; // [rsp+8Ch] [rbp+13h]
  char v20; // [rsp+90h] [rbp+17h]
  int v21; // [rsp+94h] [rbp+1Bh]

  memset_0(&v15, 0, 0x40uLL);
  v4[1] = *(_QWORD *)(a1 + 8);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = *(_DWORD *)(a1 + 20);
  v7 = *(_QWORD *)(a1 + 24);
  v8 = *(_QWORD *)(a1 + 32);
  v9 = *(_QWORD *)(a1 + 56);
  v10 = *(_DWORD *)(a1 + 64);
  v12 = *(_QWORD *)(a1 + 40);
  v13 = *(_DWORD *)(a1 + 48);
  v14 = *(_DWORD *)(a1 + 68);
  v4[0] = 4718593LL;
  v11 = 0;
  CompletionInformation = AccelBuildDescriptorMemoryDecompress((__int64)v4);
  if ( CompletionInformation >= 0 )
  {
    CompletionInformation = AccelpSubmitWork(*(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 32));
    if ( CompletionInformation >= 0 && (*(_BYTE *)(a1 + 32) & 4) == 0 )
    {
      memset_0(&v15, 0, 0x40uLL);
      v16 = *(_QWORD *)(a1 + 8);
      v15 = 4194305;
      v17 = 1;
      CompletionInformation = AccelQueryCompletionInformation((__int64)&v15);
      if ( CompletionInformation >= 0 )
      {
        *(_DWORD *)(a1 + 72) = v18;
        *(_DWORD *)(a1 + 84) = v21;
        *(_BYTE *)(a1 + 80) = v20;
        *(_DWORD *)(a1 + 76) = v19;
      }
    }
  }
  return (unsigned int)CompletionInformation;
}

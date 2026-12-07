/*
 * XREFs of TraceDxgkPatchLocationList
 * Callers:
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?SubmitPresentWithDmaBuffer@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAVDXGHWQUEUE@@PEAVDXGALLOCATION@@2PEAU_DXGKARG_PRESENT@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqQR2QR2QR2QR2QR2QR2QR2_EtwWriteTransfer
 *     memset
 */

NTSTATUS __fastcall TraceDxgkPatchLocationList(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  NTSTATUS result; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // [rsp+28h] [rbp-D8h]
  _DWORD v15[64]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v16[64]; // [rsp+170h] [rbp+70h] BYREF
  _DWORD v17[64]; // [rsp+270h] [rbp+170h] BYREF
  _DWORD v18[64]; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v19[256]; // [rsp+470h] [rbp+370h] BYREF
  _DWORD v20[64]; // [rsp+570h] [rbp+470h] BYREF
  _DWORD v21[64]; // [rsp+670h] [rbp+570h] BYREF

  result = (unsigned int)memset(v19, 0, sizeof(v19));
  v11 = 0;
  do
  {
    v12 = a3 - v11;
    if ( (unsigned int)v12 >= 0x40 )
    {
      v12 = 64LL;
LABEL_9:
      v13 = 0LL;
      do
      {
        v9 = 3LL * ((unsigned int)v13 + v11);
        v21[v13] = *(_DWORD *)(a4 + 24LL * ((unsigned int)v13 + v11));
        v20[v13] = *(_DWORD *)(a4 + 24LL * ((unsigned int)v13 + v11) + 4) & 0xFFFFFF;
        v18[v13] = *(_DWORD *)(a4 + 24LL * ((unsigned int)v13 + v11) + 8);
        v17[v13] = *(_DWORD *)(a4 + 24LL * ((unsigned int)v13 + v11) + 12);
        v16[v13] = *(_DWORD *)(a4 + 24LL * ((unsigned int)v13 + v11) + 16);
        result = *(_DWORD *)(a4 + 24LL * ((unsigned int)v13 + v11) + 20);
        v15[v13] = result;
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < (unsigned int)v12 );
      goto LABEL_4;
    }
    if ( (_DWORD)v12 )
    {
      goto LABEL_9;
    }
LABEL_4:
    v11 += v12;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000) != 0 )
    {
      LODWORD(v14) = v12;
      result = McTemplateK0ppqQR2QR2QR2QR2QR2QR2QR2_EtwWriteTransfer(
                 v10,
                 v9,
                 v12,
                 a1,
                 a2,
                 v14,
                 v21,
                 v20,
                 v19,
                 v18,
                 v17,
                 v16,
                 v15);
    }
  }
  while ( v11 < a3 );
  return result;
}

/*
 * XREFs of ?SetScratchConstantBuffer@CSurfaceShaderComposer@@QEAAJV?$span@$$CBE$0?0@gsl@@I@Z
 * Callers:
 *     ?ComputeLanczosKernel@@YAJPEAVCSurfaceShaderComposer@@IIII@Z
 *     ?FillLanczosUpBuffer@@YAJPEAVCSurfaceShaderComposer@@IIII@Z
 *     ?FillXBRPass1Buffer@@YAJPEAVCSurfaceShaderComposer@@II@Z
 *     ?FillXBRPass2Buffer@@YAJPEAVCSurfaceShaderComposer@@IIII@Z
 *     ?UpdateSDRBoostConstantBuffer@CSurfaceShaderComposer@@QEAAJM@Z
 * Callees:
 *     ?Create@CD3DConstantBuffer@@SAJPEAVCD3DDevice@@IW4D3D11_USAGE@@PEBXPEAPEAV1@@Z
 *     ?InternalRelease@?$ComPtr@VCD3DConstantBuffer@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetData@CD3DConstantBuffer@@QEAAJV?$span@$$CBE$0?0@gsl@@@Z
 */

__int64 __fastcall CSurfaceShaderComposer::SetScratchConstantBuffer(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebp
  volatile signed __int32 **v4; // rbx
  __int64 v7; // rcx
  signed __int32 v9; // eax
  unsigned __int32 v10; // ebx
  enum D3D11_USAGE v12; // r8d
  signed __int32 v13; // eax
  unsigned int v14[6]; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_DWORD *)a2;
  v4 = (volatile signed __int32 **)(a1 + 80);
  v7 = *(_QWORD *)(a1 + 80);
  if ( v7 && *(_DWORD *)(v7 + 128) >= v3 )
  {
    *(_OWORD *)v14 = *(_OWORD *)a2;
    v9 = CD3DConstantBuffer::SetData(v7, v14, a3);
    v10 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x1EEu, 0LL);
      return v10;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<CD3DConstantBuffer>::InternalRelease(v4);
    Microsoft::WRL::ComPtr<CD3DConstantBuffer>::InternalRelease(v4);
    v13 = CD3DConstantBuffer::Create(
            *(struct CD3DDevice **)(a1 + 96),
            v3,
            v12,
            *(const void **)(a2 + 8),
            (struct CD3DConstantBuffer **)v4);
    v10 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x1EAu, 0LL);
      return v10;
    }
  }
  *(_DWORD *)(a1 + 88) = a3;
  return v10;
}

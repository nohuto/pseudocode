/*
 * XREFs of DxgkDdiReadVirtualFunctionConfigBlock
 * Callers:
 *     ?DpiDdiReadVirtualFunctionConfigBlock@@YAJPEAXGK0K@Z
 * Callees:
 *     ?ReadVirtualFunctionConfigBlock@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_READVIRTUALFUNCTIONCONFIGBLOCK@@@Z
 *     ?VgpuTraceFrequentRead@@YAXEJPEAXPEBG1ZZ
 */

__int64 __fastcall DxgkDdiReadVirtualFunctionConfigBlock(
        _QWORD *a1,
        int a2,
        unsigned __int16 a3,
        int a4,
        __int64 a5,
        int a6)
{
  __int64 v7; // rcx
  int v9; // ebp
  unsigned int VirtualFunctionConfigBlock; // ebx
  int v12; // [rsp+28h] [rbp-60h]
  int v13; // [rsp+30h] [rbp-58h]
  __int64 v15; // [rsp+40h] [rbp-48h] BYREF
  int v16; // [rsp+48h] [rbp-40h]
  int v17; // [rsp+4Ch] [rbp-3Ch]
  int v18; // [rsp+50h] [rbp-38h]
  int v19; // [rsp+54h] [rbp-34h]

  v7 = a1[405];
  v9 = a3;
  v15 = a5;
  v16 = a3;
  v19 = 0;
  v17 = a4;
  v18 = a6;
  VirtualFunctionConfigBlock = ADAPTER_RENDER::ReadVirtualFunctionConfigBlock(v7, a2, (__int64)&v15);
  if ( bTracingEnabled )
  {
    v13 = a4;
    v12 = v9;
    VgpuTraceFrequentRead(
      1LL,
      VirtualFunctionConfigBlock,
      a1,
      L"DxgkDdiReadVirtualFunctionBlock",
      (wchar_t *)L"(VF, BlockId, Length) %d %d %d",
      v12,
      v13,
      a6);
  }
  return VirtualFunctionConfigBlock;
}

/*
 * XREFs of AccelpSiovIaaGetCompressionWorkspaceSize
 * Callers:
 *     AccelpSiovIaaOperationHandler
 * Callees:
 *     RtlGetCompressionWorkSpaceSize
 */

NTSTATUS __fastcall AccelpSiovIaaGetCompressionWorkspaceSize(int a1, int a2, int a3, char a4, ULONG *a5, _DWORD *a6)
{
  USHORT v6; // r10
  NTSTATUS result; // eax
  int v11; // r11d
  ULONG v12; // ecx
  ULONG v13; // r11d
  int v14; // ebx
  int v15; // edx
  int v16; // r8d
  int v17; // ecx
  ULONG CompressBufferWorkSpaceSize[6]; // [rsp+20h] [rbp-18h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+48h] [rbp+10h] BYREF

  v6 = 4;
  CompressBufferWorkSpaceSize[0] = 0;
  CompressFragmentWorkSpaceSize = 0;
  if ( a2 == 4 )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v11 = 111;
  if ( !a4 )
  {
    goto LABEL_16;
  }
  if ( a2 == 1 || a2 == 2 )
  {
    v6 = 7;
  }
  else if ( a2 != 8 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlGetCompressionWorkSpaceSize(v6, CompressBufferWorkSpaceSize, &CompressFragmentWorkSpaceSize);
  if ( result >= 0 )
  {
    v12 = CompressFragmentWorkSpaceSize;
    v13 = CompressFragmentWorkSpaceSize;
    if ( CompressBufferWorkSpaceSize[0] > CompressFragmentWorkSpaceSize )
    {
      v13 = CompressBufferWorkSpaceSize[0];
    }
    v11 = v13 + 111;
    if ( a5 )
    {
      if ( CompressBufferWorkSpaceSize[0] > CompressFragmentWorkSpaceSize )
      {
        v12 = CompressBufferWorkSpaceSize[0];
      }
      *a5 = v12;
    }
LABEL_16:
    v14 = a1 - 6;
    if ( v14 )
    {
      if ( v14 != 1 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      v15 = 22976;
      v16 = 5376;
    }
    else
    {
      v15 = 19168;
      v16 = 1568;
    }
    v17 = 1;
    if ( (unsigned int)(a2 - 1) > 1 || a3 != 1 )
    {
      v17 = 0;
    }
    if ( v17 )
    {
      v15 = v16;
    }
    *a6 = v11 + v15;
    return 0;
  }
  return result;
}

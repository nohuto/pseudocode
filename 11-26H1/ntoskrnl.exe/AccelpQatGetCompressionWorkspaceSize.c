/*
 * XREFs of AccelpQatGetCompressionWorkspaceSize
 * Callers:
 *     AccelpQatOperationHandler
 * Callees:
 *     RtlGetCompressionWorkSpaceSize
 */

NTSTATUS __fastcall AccelpQatGetCompressionWorkspaceSize(__int64 a1, int a2, __int64 a3, char a4, ULONG *a5, int *a6)
{
  int v6; // r8d
  int v7; // edx
  int v8; // edx
  int v9; // edx
  USHORT v10; // cx
  NTSTATUS result; // eax
  ULONG v12; // ecx
  ULONG v13; // r8d
  ULONG CompressBufferWorkSpaceSize; // [rsp+40h] [rbp+18h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+48h] [rbp+20h] BYREF

  CompressBufferWorkSpaceSize = 0;
  v6 = 80;
  CompressFragmentWorkSpaceSize = 0;
  if ( !a4 )
  {
LABEL_15:
    *a6 = v6;
    return 0;
  }
  v7 = a2 - 1;
  if ( v7 && (v8 = v7 - 1) != 0 && (v9 = v8 - 2) != 0 )
  {
    v10 = 4;
    if ( v9 != 4 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    v10 = 7;
  }
  result = RtlGetCompressionWorkSpaceSize(v10, &CompressBufferWorkSpaceSize, &CompressFragmentWorkSpaceSize);
  if ( result >= 0 )
  {
    v12 = CompressFragmentWorkSpaceSize;
    v13 = CompressFragmentWorkSpaceSize;
    if ( CompressBufferWorkSpaceSize > CompressFragmentWorkSpaceSize )
    {
      v13 = CompressBufferWorkSpaceSize;
    }
    v6 = v13 + 80;
    if ( a5 )
    {
      if ( CompressBufferWorkSpaceSize > CompressFragmentWorkSpaceSize )
      {
        v12 = CompressBufferWorkSpaceSize;
      }
      *a5 = v12;
    }
    goto LABEL_15;
  }
  return result;
}

/*
 * XREFs of RtlGetCompressionWorkSpaceSize
 * Callers:
 *     ?SmCompressCtxStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@W4_ST_COMPRESSION_FORMAT@@@Z
 *     ?StStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_CREATE_PARAMS@@@Z
 *     AccelpQatGetCompressionWorkspaceSize
 *     AccelpSiovIaaGetCompressionWorkspaceSize
 *     EtwpInitializeCompressedWriter
 *     EtwpInitializeCompression
 *     PopHiberInitializeResources
 *     sub_140C95040
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall RtlGetCompressionWorkSpaceSize(
        USHORT CompressionFormatAndEngine,
        PULONG CompressBufferWorkSpaceSize,
        PULONG CompressFragmentWorkSpaceSize)
{
  __int64 v3; // rcx

  if ( (unsigned __int8)CompressionFormatAndEngine < 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int8)CompressionFormatAndEngine > 8u )
  {
    return STATUS_UNSUPPORTED_COMPRESSION;
  }
  LOWORD(v3) = CompressionFormatAndEngine & 0xFF00;
  return guard_dispatch_icall_no_overrides(v3, CompressBufferWorkSpaceSize, CompressFragmentWorkSpaceSize);
}

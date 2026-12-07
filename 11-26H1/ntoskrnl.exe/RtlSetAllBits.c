/*
 * XREFs of RtlSetAllBits
 * Callers:
 *     ?SmStOutSwapPrepareStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?StDmStart@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_DATA_MGR@1@PEAU_STDM_PARAMETERS@@K@Z
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaInitializeMasterAdapter
 *     HalpPowerInitDiscard
 *     MiCaptureImageExceptionValues
 *     MiChangePagingFileMaximum
 *     MiCreateBootSlabEntries
 *     MiCreatePagefile
 *     MiPrepareToHotPatchImage
 *     MiReserveDriverPtes
 *     PnprMmAddRange
 *     PopAllocateHiberContext
 *     PopSaveHiberContext
 *     VfInitBootDriversLoaded
 * Callees:
 *     <none>
 */

void __stdcall RtlSetAllBits(PRTL_BITMAP BitMapHeader)
{
  unsigned __int64 v1; // rdx
  unsigned int *Buffer; // r8
  unsigned __int64 v3; // rdx

  v1 = 4 * (((BitMapHeader->SizeOfBitMap & 0x1F) != 0) + (BitMapHeader->SizeOfBitMap >> 5));
  if ( (unsigned int)v1 >= 4 )
  {
    Buffer = BitMapHeader->Buffer;
    v3 = v1 >> 2;
    if ( ((unsigned __int8)Buffer & 4) != 0 )
    {
      *Buffer = -1;
      if ( !--v3 )
      {
        return;
      }
      ++Buffer;
    }
    memset(Buffer, 0xFFu, 8 * (v3 >> 1));
    if ( (v3 & 1) != 0 )
    {
      Buffer[v3 - 1] = -1;
    }
  }
}

/*
 * XREFs of RtlHpKInitializeHeapManager
 * Callers:
 *     ExInitializePoolHeapManagement
 * Callees:
 *     Feature_HeapKernelInitConsolidation__private_IsEnabledDeviceUsageNoInline
 *     RtlCSparseBitmapStart
 *     RtlHpGlobalsInitialize
 *     RtlHpHeapManagerInitialize
 *     RtlInitializeKernelHeapManager
 *     RtlpHpMetadataHeapCreate
 *     RtlpHpVaMgrCtxStart
 */

int RtlHpKInitializeHeapManager()
{
  __int64 v0; // r8
  int result; // eax
  __int128 Parameter; // [rsp+30h] [rbp-10h] BYREF
  __int64 v3; // [rsp+50h] [rbp+10h] BYREF

  RtlHpGlobalsInitialize();
  if ( (unsigned int)Feature_HeapKernelInitConsolidation__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlInitializeKernelHeapManager();
  }
  v3 = 0x120300010200LL;
  if ( byte_140FC9B48 )
  {
    BYTE4(v3) = 1;
  }
  RtlHpHeapManagerInitialize(&ExPoolState, &v3);
  qword_140E6C3A8 = 0LL;
  dword_140E6C3B4 = (unsigned __int16)KeNumberNodes;
  if ( (unsigned __int16)KeNumberNodes > 0x40u )
  {
    dword_140E6C3B4 = 64;
  }
  qword_140E68A48 = 0xFFFF800000000000uLL;
  result = RtlCSparseBitmapStart((__int64)&unk_140E68A50, 0x10000000uLL, v0, 1);
  if ( result >= 0 )
  {
    result = RtlpHpVaMgrCtxStart((__int64)&unk_140E68A98);
    if ( result >= 0 )
    {
      Parameter = 0LL;
      *(_WORD *)((char *)&Parameter + 1) = 1;
      LOBYTE(Parameter) = 3;
      RtlpHpMetadataHeapCreate(&RunOnce, &Parameter, 0LL);
      return 0;
    }
  }
  return result;
}

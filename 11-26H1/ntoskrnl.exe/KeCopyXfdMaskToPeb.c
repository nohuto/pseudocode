/*
 * XREFs of KeCopyXfdMaskToPeb
 * Callers:
 *     PspAllocateProcess
 *     PspEnableProcessOptionalXStateFeatures
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     RtlWriteULong64ToUser
 */

void __fastcall KeCopyXfdMaskToPeb(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 *v3; // rax
  __int64 v4; // rcx

  if ( _bittest64(&KeFeatureBits, 0x37u) )
  {
    v4 = a1[92];
    if ( v4 )
    {
      v2 = 0LL;
      v3 = (__int64 *)a1[98];
      if ( v3 )
      {
        v2 = *v3;
      }
      RtlWriteULong64ToUser((_QWORD *)(v4 + 1992), a1[51]);
      if ( v2 )
      {
        RtlWriteULong64ToUser((_QWORD *)(v2 + 1152), a1[51]);
      }
    }
  }
}

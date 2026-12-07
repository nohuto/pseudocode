/*
 * XREFs of BapdpProcessBootMetadata
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     BapdpQueryData
 *     ExAllocatePool2
 */

__int64 BapdpProcessBootMetadata()
{
  __int64 v0; // rcx
  __int64 result; // rax
  __int64 v2; // rcx
  void *v3; // rbx
  __int64 v4; // [rsp+30h] [rbp-10h] BYREF
  int v5; // [rsp+38h] [rbp-8h]
  int v6; // [rsp+3Ch] [rbp-4h]
  _DWORD *v7; // [rsp+50h] [rbp+10h] BYREF

  v4 = 0x479C9BC55B043C6CLL;
  v5 = 1736995215;
  v6 = 1054971003;
  ExSoftRebootFlags = 0;
  ExSoftRebootState = 0;
  ExBootLoaderMetadata = 0LL;
  ExBootLoaderMetadataLock = 0LL;
  v7 = 0LL;
  if ( (int)KsrGetFirmwareInformation(&v7) >= 0 && v7 && *v7 >= 8u && (v7[81] & 1) != 0 )
  {
    ExSoftRebootFlags |= 0x10000000u;
  }
  if ( (qword_140F03C38 & 4) != 0 )
  {
    ExSoftRebootState = 2;
    ExSoftRebootFlags = 2;
  }
  LODWORD(v7) = 0;
  result = BapdpQueryData(v0, &v4, 0, 0LL, (unsigned int *)&v7, 0LL);
  if ( (_DWORD)result == -1073741789 )
  {
    result = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v7 + 4LL, 'dPaB');
    v3 = (void *)result;
    if ( result )
    {
      BapdpQueryData(v2, &v4, 0, (void *)(result + 4), (unsigned int *)&v7, 0LL);
      result = (unsigned int)v7;
      BapdpBootLoaderMetadataSize = (int)v7;
      BapdpBootLoaderMetadata = v3;
    }
  }
  return result;
}

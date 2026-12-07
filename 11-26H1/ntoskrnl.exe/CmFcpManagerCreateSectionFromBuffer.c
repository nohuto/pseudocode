/*
 * XREFs of CmFcpManagerCreateSectionFromBuffer
 * Callers:
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerStartRuntimePhase
 * Callees:
 *     CmFcpCleanupSectionState
 *     CmFcpManagerCreateSection
 *     CmFcpMapSection
 *     CmFcpUnmapSection
 *     memmove
 */

__int64 __fastcall CmFcpManagerCreateSectionFromBuffer(void *Src, size_t Size, __int64 a3, void *a4, __int64 a5)
{
  int v7; // ebx
  __int64 v8; // xmm1_8
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-28h]
  void *v12[2]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h]

  v11 = 0LL;
  v13 = 0LL;
  v10 = 0LL;
  *(_OWORD *)v12 = 0LL;
  v7 = CmFcpManagerCreateSection((LARGE_INTEGER)Size, a3, a4, &v10);
  if ( v7 >= 0 )
  {
    v7 = CmFcpMapSection(&v10, v12);
    if ( v7 >= 0 )
    {
      memmove(v12[1], Src, Size);
      v8 = v11;
      *(_OWORD *)a5 = v10;
      *(_QWORD *)(a5 + 16) = v8;
      v11 = 0LL;
      v7 = 0;
      v10 = 0LL;
    }
  }
  CmFcpUnmapSection((__int64)v12);
  CmFcpCleanupSectionState((__int64)&v10);
  return (unsigned int)v7;
}

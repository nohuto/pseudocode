/*
 * XREFs of ?GetEntryID@CTileCacheLogo@@UEAAJPEBGPEAI@Z @ 0x1800FF3D0
 * Callers:
 *     ?_CopyDataFromTemplateCacheOrCreateNew@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileCache@@@Z @ 0x180100F4C (-_CopyDataFromTemplateCacheOrCreateNew@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITi.c)
 *     ?GetEntryID@CTileCacheLogo@@WLA@EAAJPEBGPEAI@Z @ 0x180154800 (-GetEntryID@CTileCacheLogo@@WLA@EAAJPEBGPEAI@Z.c)
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18011F630 (-s_LookupEntry@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 *     ?SetDirty@CTileCache@@IEAAXI@Z @ 0x1801BA144 (-SetDirty@CTileCache@@IEAAXI@Z.c)
 */

__int64 __fastcall CTileCacheLogo::GetEntryID(CTileCacheLogo *this, const unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  _DWORD *v8; // rax
  unsigned int v10; // edx
  const unsigned __int16 *v11; // [rsp+40h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z((__int64)this, &Logo_Cache_GetEntryID_Start, a2);
  *a3 = -1;
  v6 = 0;
  v7 = *((_QWORD *)this + 5);
  v11 = a2;
  if ( v7
    && (v8 = (_DWORD *)CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         v7,
                         *((unsigned int *)this + 7),
                         &v11),
        *v8 == 1) )
  {
    v10 = v8[4];
    *a3 = v10;
    CTileCache::SetDirty(this, v10);
  }
  else
  {
    v6 = -2147319765;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zqq(v7, &Logo_Cache_GetEntryID_Stop, a2, *a3, v6);
  return v6;
}

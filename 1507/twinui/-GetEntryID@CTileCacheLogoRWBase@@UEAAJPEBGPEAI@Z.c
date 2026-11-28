/*
 * XREFs of ?GetEntryID@CTileCacheLogoRWBase@@UEAAJPEBGPEAI@Z @ 0x1800FC950
 * Callers:
 *     <none>
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18011F630 (-s_LookupEntry@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 */

__int64 __fastcall CTileCacheLogoRWBase::GetEntryID(
        CTileCacheLogoRWBase *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  __int64 v4; // rdi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  _DWORD *v8; // rax
  const unsigned __int16 *v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z((__int64)this, &Logo_Cache_GetEntryID_Start, a2);
  *a3 = -1;
  v6 = 0;
  v7 = *(_QWORD *)(v4 + 40);
  v10 = a2;
  if ( v7
    && (v8 = (_DWORD *)CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         v7,
                         *(unsigned int *)(v4 + 28),
                         &v10),
        *v8 == 1) )
  {
    v7 = (unsigned int)v8[4];
    *a3 = v7;
    if ( *(_BYTE *)(v4 + 168) && (unsigned int)v7 < *(_DWORD *)(*(_QWORD *)(v4 + 112) + 24LL) )
      *(_BYTE *)(*(_QWORD *)(v4 + 56) + v7) |= 4u;
  }
  else
  {
    v6 = -2147319765;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zqq(v7, &Logo_Cache_GetEntryID_Stop, a2, *a3, v6);
  return v6;
}

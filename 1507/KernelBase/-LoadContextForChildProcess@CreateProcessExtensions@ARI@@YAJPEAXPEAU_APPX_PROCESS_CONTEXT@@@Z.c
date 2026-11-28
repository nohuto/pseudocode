/*
 * XREFs of ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F724
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F190 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003842C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18003C538 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18003C574 (-Verify@_TOC@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18003CF24 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18003CFCC (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18003D120 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18003DCFC (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800B3444 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1800B3A40 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAGPEAX11@Z @ 0x1800B464C (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAGPEAX11@Z.c)
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAX00@Z @ 0x1800B467C (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAX00@Z.c)
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAX0@Z @ 0x1800B46B0 (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAX0@Z.c)
 *     ?LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800B46DC (-LogDMRExceptionDuringLoad@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 *     ?LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z @ 0x1800B4770 (-LogDMROpenFailed@DependencyMiniRepository@ARI@@YAXPEBGJ@Z.c)
 */

signed int __fastcall ARI::CreateProcessExtensions::LoadContextForChildProcess(
        ARI::CreateProcessExtensions *this,
        _QWORD *a2,
        struct _APPX_PROCESS_CONTEXT *a3,
        unsigned __int16 **a4)
{
  signed int result; // eax
  ARI::DependencyMiniRepository *v6; // rsi
  int v7; // eax
  int v8; // r8d
  int v9; // ebx
  unsigned int *v10; // rbx
  int v11; // eax
  int v12; // r11d
  int v13; // esi
  int v14; // eax
  ARI::DependencyMiniRepository::_TOC *v15; // rcx
  int v16; // r11d
  int v17; // esi
  const unsigned __int16 *v18; // rdx
  unsigned int i; // eax
  __int64 v20; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v22; // r10
  int v23; // eax
  __int64 v24; // r10
  int v25; // r11d
  int v26; // esi
  const unsigned __int16 *v27; // r15
  unsigned int v28; // r14d
  int v29; // esi
  PVOID v30; // rsi
  void *v31; // r9
  NTSTATUS v32; // r14d
  void *v33; // r8
  void *v34; // r8
  void *v35; // r8
  void *v36; // r8
  unsigned __int16 *v37; // [rsp+20h] [rbp-98h]
  unsigned __int16 *v38; // [rsp+20h] [rbp-98h]
  unsigned __int16 *v39; // [rsp+28h] [rbp-90h]
  PVOID P; // [rsp+30h] [rbp-88h] BYREF
  ARI::DependencyMiniRepository::_HEADER *v41; // [rsp+38h] [rbp-80h] BYREF
  unsigned int v42; // [rsp+40h] [rbp-78h]
  const unsigned __int16 *v43; // [rsp+48h] [rbp-70h]
  void *v44; // [rsp+50h] [rbp-68h]
  unsigned int *v45; // [rsp+58h] [rbp-60h]
  unsigned int *v46; // [rsp+60h] [rbp-58h]
  unsigned int *v47; // [rsp+68h] [rbp-50h]
  __int64 v48; // [rsp+70h] [rbp-48h]
  ARI::DependencyMiniRepository::_TOC *v49; // [rsp+78h] [rbp-40h]
  unsigned int *v50; // [rsp+80h] [rbp-38h]
  unsigned __int64 v51; // [rsp+C8h] [rbp+10h] BYREF
  _anonymous_namespace_ *v52; // [rsp+D0h] [rbp+18h] BYREF
  ARI::DependencyMiniRepository *v53; // [rsp+D8h] [rbp+20h] BYREF

  a2[2] = 0LL;
  a2[8] = 0LL;
  a2[9] = 0LL;
  a2[10] = 0LL;
  v44 = (void *)a2[4];
  v53 = 0LL;
  v52 = (_anonymous_namespace_ *)-1LL;
  v41 = 0LL;
  P = 0LL;
  result = ARI::DependencyMiniRepository::BuildFilenameForPackage(this, v44, (const unsigned __int16 *)&v53, a4);
  if ( result >= 0 )
  {
    v6 = v53;
    v7 = ARI::DependencyMiniRepository::Open(
           v53,
           (const unsigned __int16 *)&v51,
           (unsigned __int64 *)&v41,
           (void **)&v52,
           (void **)v37);
    v9 = v7;
    if ( v7 < 0 )
    {
      ARI::DependencyMiniRepository::LogDMROpenFailed(v6, (const unsigned __int16 *)(unsigned int)v7, v8);
      return v9;
    }
    else
    {
      v10 = (unsigned int *)v41;
      AutoPtrRtlHeapDeallocate<unsigned short>(v6);
      v53 = 0LL;
      v11 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)v10, v51);
      v13 = v11;
      if ( v11 < 0 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          0LL,
          (const unsigned __int16 *)(unsigned int)v11,
          v12,
          0LL,
          0x38495241u,
          (unsigned __int16 *)v10,
          P);
        `anonymous namespace'::CleanupContextForChildProcess(v52, v10, v33);
        return v13;
      }
      else
      {
        v45 = v10 + 4;
        v47 = v10;
        v14 = ARI::DependencyMiniRepository::_TOC::Verify((ARI::DependencyMiniRepository::_TOC *)(v10 + 4), v12 - 16);
        v17 = v14;
        if ( v14 < 0 )
        {
          v49 = v15;
          v46 = v10;
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            0LL,
            (const unsigned __int16 *)(unsigned int)v14,
            v16,
            (unsigned int)((_DWORD)v15 - (_DWORD)v10),
            0x38434F54u,
            (unsigned __int16 *)v10,
            P);
          `anonymous namespace'::CleanupContextForChildProcess(v52, v10, v34);
          return v17;
        }
        else
        {
          v18 = (const unsigned __int16 *)((char *)v15 + 12);
          for ( i = 0; ; ++i )
          {
            v42 = i;
            v43 = v18;
            if ( i >= *((_DWORD *)v15 + 2) )
            {
              v20 = 0LL;
              goto LABEL_11;
            }
            if ( *(_DWORD *)v18 == 1347701825 )
              break;
            v18 += 4;
          }
          if ( &v51 )
            LODWORD(v51) = i;
          v20 = (__int64)v15 + *((unsigned int *)v18 + 1) - 16;
LABEL_11:
          if ( v20 )
          {
            AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v15, v51, v10[2]);
            v23 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v22, AccessibleBytesForEntry);
            v26 = v23;
            if ( v23 < 0 )
            {
              v48 = v24;
              v50 = v10;
              ARI::DependencyMiniRepository::LogDMRCorrupt(
                0LL,
                (const unsigned __int16 *)(unsigned int)v23,
                v25,
                (unsigned int)(v24 - (_DWORD)v10),
                0x50544C41u,
                (unsigned __int16 *)v10,
                P);
              `anonymous namespace'::CleanupContextForChildProcess(v52, v10, v36);
              return v26;
            }
            else
            {
              v27 = (const unsigned __int16 *)(v24 + 8);
              v28 = ((unsigned __int64)*(unsigned int *)(v24 + 4) - 8) >> 1;
              v29 = Common::GlobalHeap::Alloc(2LL * v28, &P);
              if ( v29 < 0 )
              {
                `anonymous namespace'::CleanupContextForChildProcess(0LL, (unsigned __int16 *)v52, v10, P, v38);
                return v29;
              }
              else
              {
                v30 = P;
                v32 = RtlStringCchCopyW((unsigned __int16 *)P, v28, v27);
                if ( v32 < 0 )
                {
                  `anonymous namespace'::CleanupContextForChildProcess(v52, v10, v30, v31);
                  result = RtlNtStatusToDosErrorNoTeb(v32);
                  if ( result > 0 )
                    return (unsigned __int16)result | 0x80070000;
                }
                else
                {
                  a2[2] = v30;
                  a2[8] = v52;
                  a2[9] = v10;
                  a2[10] = 0LL;
                  return 0;
                }
              }
            }
          }
          else
          {
            ARI::DependencyMiniRepository::LogDMRSectionNotFound(
              0LL,
              v18,
              v16,
              0x50544C41uLL,
              (unsigned __int16 *)v10,
              v39);
            `anonymous namespace'::CleanupContextForChildProcess(v52, v10, v35);
            return -2147009195;
          }
        }
      }
    }
  }
  return result;
}

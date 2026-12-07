/*
 * XREFs of ?LogInformationToMinidump@VIDMM_GLOBAL@@QEAA_KK_KKPEAE0@Z
 * Callers:
 *     VidMmLogInformationToMinidump
 * Callees:
 *     ?VidMmWriteDmaHistoryToMinidump@@YA_KPEAUVIDMM_DMA_POOL@@PEAU_VIDMM_MINIDUMP_HEADER@@PEAE_KK3K@Z
 *     ?WritePagingHistoryToMinidump@VIDMM_GLOBAL@@QEAA_KPEAU_VIDMM_MINIDUMP_HEADER@@PEAE_K@Z
 *     ?WriteSegmentInformationToMinidump@VIDMM_GLOBAL@@QEAA_KPEAU_VIDMM_MINIDUMP_HEADER@@PEAE_K@Z
 *     memset
 */

unsigned __int64 __fastcall VIDMM_GLOBAL::LogInformationToMinidump(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned int a4,
        struct _VIDMM_MINIDUMP_HEADER *a5,
        unsigned __int64 a6)
{
  __int64 v11; // rdx
  _OWORD *v12; // rcx
  _OWORD *v13; // rax
  __int128 v14; // xmm1
  __int64 v15; // rdx
  _OWORD *v16; // rcx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  __int64 v19; // rax
  unsigned __int8 *v20; // rbx
  unsigned __int64 v21; // r14
  unsigned __int64 v22; // r9
  __int64 v23; // rax

  if ( a6 < 0x610 )
  {
    return 0LL;
  }
  memset((char *)a5 + 4, 0, 0x60CuLL);
  v11 = 7LL;
  *(_DWORD *)a5 = 1;
  v12 = (_OWORD *)((char *)a5 + 8);
  *((_DWORD *)a5 + 1) = *((_DWORD *)this + 928);
  v13 = &VIDMM_GLOBAL::_Config;
  do
  {
    *v12 = *v13;
    v12[1] = v13[1];
    v12[2] = v13[2];
    v12[3] = v13[3];
    v12[4] = v13[4];
    v12[5] = v13[5];
    v12[6] = v13[6];
    v12 += 8;
    v14 = v13[7];
    v13 += 8;
    *(v12 - 1) = v14;
    --v11;
  }
  while ( v11 );
  v15 = 4LL;
  *v12 = *v13;
  v12[1] = v13[1];
  v12[2] = v13[2];
  v12[3] = v13[3];
  *((_QWORD *)v12 + 8) = *((_QWORD *)v13 + 8);
  v16 = (_OWORD *)((char *)a5 + 976);
  v17 = &gVidMmLowResourceAccumulated;
  do
  {
    *v16 = *v17;
    v16[1] = v17[1];
    v16[2] = v17[2];
    v16[3] = v17[3];
    v16[4] = v17[4];
    v16[5] = v17[5];
    v16[6] = v17[6];
    v16 += 8;
    v18 = v17[7];
    v17 += 8;
    *(v16 - 1) = v18;
    --v15;
  }
  while ( v15 );
  *v16 = *v17;
  v16[1] = v17[1];
  v16[2] = v17[2];
  *((_DWORD *)v16 + 12) = *((_DWORD *)v17 + 12);
  v19 = VIDMM_GLOBAL::WriteSegmentInformationToMinidump(this, a5, (unsigned __int8 *)a5 + 1552, a6 - 1552);
  v20 = (unsigned __int8 *)a5 + v19 + 1552;
  v21 = a6 - 1552 - v19;
  v22 = 10240LL;
  if ( v21 < 0x2800 )
  {
    v22 = a6 - 1552 - v19;
  }
  v23 = VIDMM_GLOBAL::WritePagingHistoryToMinidump(this, a5, v20, v22);
  return a6
       - (v21
        - v23)
       + VidMmWriteDmaHistoryToMinidump(*((struct VIDMM_DMA_POOL **)this + 80), a5, &v20[v23], v21 - v23, a2, a3, a4);
}

/*
 * XREFs of ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x180484BF0
 * Callers:
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180477A3C (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThrea.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x180485170 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     ?Release@CRichPreviewThreadParams@@UEAAKXZ @ 0x1804851D0 (-Release@CRichPreviewThreadParams@@UEAAKXZ.c)
 */

__int64 __fastcall CRichPreviewThreadData::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  int v9; // esi
  char *v10; // rdi
  _QWORD *v11; // rax
  _DWORD *v12; // rbx
  __int128 v13; // xmm0

  v9 = -2147024882;
  *a6 = 0LL;
  v10 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x38);
  if ( v10 )
  {
    *((_DWORD *)v10 + 2) = 1;
    *(_QWORD *)v10 = &CRichPreviewThreadData::`vftable';
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = DirectUI::HAllocAndZero((DirectUI *)0x60);
    v12 = v11;
    if ( v11 )
    {
      v13 = *a3;
      v11[1] = a1;
      *v11 = &CRichPreviewThreadParams::`vftable';
      v11[4] = a5;
      *((_OWORD *)v11 + 1) = v13;
      v11[5] = a2;
      *((_DWORD *)v11 + 22) = 1;
    }
    else
    {
      v12 = 0LL;
    }
    if ( v12 )
    {
      if ( SHCreateThread(
             CRichPreviewBackgroundThreadData::s_ThreadProc,
             v12,
             0x208u,
             CRichPreviewBackgroundThreadData::s_SyncThreadProc) )
      {
        v9 = v12[14];
        if ( v9 >= 0 )
        {
          *(_OWORD *)(v10 + 12) = *a3;
          *((_QWORD *)v10 + 5) = *((_QWORD *)v12 + 8);
          *((_QWORD *)v10 + 6) = *((_QWORD *)v12 + 10);
          *((_QWORD *)v10 + 4) = *((_QWORD *)v12 + 9);
          _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
          *a6 = v10;
        }
      }
      CRichPreviewThreadParams::Release((CRichPreviewThreadParams *)v12);
    }
    CRichPreviewThreadData::Release((CRichPreviewThreadData *)v10);
  }
  return (unsigned int)v9;
}

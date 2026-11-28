/*
 * XREFs of ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x1801DF710
 * Callers:
 *     ?s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x1804A56F0 (-s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x180231324 (-_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x18023A390 (-Release@CRichPreviewBackgroundThreadData@@UEAAKXZ.c)
 *     ??0CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x1804A4564 (--0CRichPreviewBackgroundThreadData@@AEAA@XZ.c)
 *     ?_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x1804A5014 (-_InitializeMessageWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::CreateInstance(
        struct CRichPreviewThreadParams *a1,
        struct CRichPreviewBackgroundThreadData **a2)
{
  signed int Error; // edi
  CRichPreviewBackgroundThreadData *v5; // rax
  CRichPreviewBackgroundThreadData *v6; // rax
  CRichPreviewBackgroundThreadData *v7; // rbx
  HANDLE EventW; // rax

  *((_DWORD *)a1 + 16) = -2147418113;
  *((_QWORD *)a1 + 9) = 0LL;
  *((_QWORD *)a1 + 11) = 0LL;
  Error = -2147024882;
  *a2 = 0LL;
  v5 = (CRichPreviewBackgroundThreadData *)operator new(0x98uLL);
  if ( v5 )
  {
    v6 = CRichPreviewBackgroundThreadData::CRichPreviewBackgroundThreadData(v5);
    v7 = v6;
    if ( v6 )
    {
      *((_QWORD *)v6 + 12) = *((_QWORD *)a1 + 1);
      *(_OWORD *)((char *)v6 + 72) = *((_OWORD *)a1 + 1);
      *((_DWORD *)v6 + 22) = *((_DWORD *)a1 + 12);
      *((_QWORD *)v6 + 3) = *((_QWORD *)a1 + 4);
      *((_QWORD *)v6 + 4) = *((_QWORD *)a1 + 5);
      *((_BYTE *)v6 + 136) = 0;
      *((_DWORD *)v6 + 17) = 0;
      *((_QWORD *)v6 + 14) = 0LL;
      *((_DWORD *)v6 + 26) = 0;
      *((_QWORD *)v6 + 15) = 0LL;
      EventW = CreateEventW(0LL, 1, 1, 0LL);
      *((_QWORD *)v7 + 18) = EventW;
      if ( EventW )
      {
        Error = CRichPreviewBackgroundThreadData::_InitializePreviewerWindow(v7);
        if ( Error >= 0 )
        {
          Error = CRichPreviewBackgroundThreadData::_InitializeMessageWindow(v7);
          if ( Error >= 0 )
          {
            *((_QWORD *)a1 + 9) = *((_QWORD *)v7 + 7);
            *((_QWORD *)a1 + 11) = *((_QWORD *)v7 + 18);
            _InterlockedIncrement((volatile signed __int32 *)v7 + 16);
            *a2 = v7;
          }
        }
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
      CRichPreviewBackgroundThreadData::Release(v7);
    }
  }
  *((_DWORD *)a1 + 16) = Error;
  return (unsigned int)Error;
}

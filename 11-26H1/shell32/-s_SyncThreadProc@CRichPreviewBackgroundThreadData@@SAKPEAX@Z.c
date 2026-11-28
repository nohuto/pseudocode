/*
 * XREFs of ?s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x1804A56F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x1801DF710 (-CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::s_SyncThreadProc(volatile signed __int32 *a1)
{
  int v2; // eax
  struct CRichPreviewBackgroundThreadData *v3; // rdx
  __int64 v4; // rcx
  struct CRichPreviewBackgroundThreadData *v6; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement(a1 + 24);
  v6 = 0LL;
  v2 = CRichPreviewBackgroundThreadData::CreateInstance((struct CRichPreviewThreadParams *)a1, &v6);
  if ( v2 < 0 )
  {
    *((_QWORD *)a1 + 9) = 0LL;
    v4 = 0LL;
    *((_QWORD *)a1 + 10) = 0LL;
    *((_QWORD *)a1 + 7) = 0LL;
  }
  else
  {
    v3 = v6;
    *((_QWORD *)a1 + 9) = *((_QWORD *)v6 + 7);
    *((_QWORD *)a1 + 10) = *((_QWORD *)v3 + 6);
    v4 = *((_QWORD *)v3 + 18);
    *((_QWORD *)a1 + 7) = v3;
  }
  *((_QWORD *)a1 + 11) = v4;
  *((_DWORD *)a1 + 16) = v2;
  return 0LL;
}

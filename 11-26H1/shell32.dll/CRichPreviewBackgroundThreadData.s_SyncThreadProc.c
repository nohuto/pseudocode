/*
 * XREFs of ?s_SyncThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::s_SyncThreadProc(volatile signed __int32 *lpThreadParameter)
{
  int v2; // eax
  struct CRichPreviewBackgroundThreadData *v3; // rdx
  __int64 v4; // rcx
  struct CRichPreviewBackgroundThreadData *v6; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement(lpThreadParameter + 24);
  v6 = 0LL;
  v2 = CRichPreviewBackgroundThreadData::CreateInstance((struct CRichPreviewThreadParams *)lpThreadParameter, &v6);
  if ( v2 < 0 )
  {
    *((_QWORD *)lpThreadParameter + 9) = 0LL;
    v4 = 0LL;
    *((_QWORD *)lpThreadParameter + 10) = 0LL;
    *((_QWORD *)lpThreadParameter + 7) = 0LL;
  }
  else
  {
    v3 = v6;
    *((_QWORD *)lpThreadParameter + 9) = *((_QWORD *)v6 + 7);
    *((_QWORD *)lpThreadParameter + 10) = *((_QWORD *)v3 + 6);
    v4 = *((_QWORD *)v3 + 18);
    *((_QWORD *)lpThreadParameter + 7) = v3;
  }
  *((_QWORD *)lpThreadParameter + 11) = v4;
  *((_DWORD *)lpThreadParameter + 16) = v2;
  return 0LL;
}

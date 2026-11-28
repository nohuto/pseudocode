/*
 * XREFs of ?QueryService@CRichPreviewBackgroundThreadData@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804A4C60
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 */

HRESULT __fastcall CRichPreviewBackgroundThreadData::QueryService(
        CRichPreviewBackgroundThreadData *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v4; // r8
  void **v5; // r9
  __int64 v6; // r10
  HRESULT result; // eax

  if ( _(&IID_IPreviewHost, a2) )
    return QISearch((void *)(v6 - 16), (LPCQITAB)&off_1805F9E50, v4, v5);
  result = -2147467263;
  *v5 = 0LL;
  return result;
}

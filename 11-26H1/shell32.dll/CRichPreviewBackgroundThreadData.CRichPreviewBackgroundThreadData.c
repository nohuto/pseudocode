/*
 * XREFs of ??0CRichPreviewBackgroundThreadData@@AEAA@XZ
 * Callers:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z
 * Callees:
 *     <none>
 */

CRichPreviewBackgroundThreadData *__fastcall CRichPreviewBackgroundThreadData::CRichPreviewBackgroundThreadData(
        CRichPreviewBackgroundThreadData *this)
{
  *((_DWORD *)this + 16) = 1;
  *(_QWORD *)this = &CRichPreviewBackgroundThreadData::`vftable'{for `IPreviewHandlerFrame'};
  *((_QWORD *)this + 1) = &CRichPreviewBackgroundThreadData::`vftable'{for `IHlinkFrame'};
  *((_QWORD *)this + 2) = &CRichPreviewBackgroundThreadData::`vftable'{for `IServiceProvider'};
  return this;
}

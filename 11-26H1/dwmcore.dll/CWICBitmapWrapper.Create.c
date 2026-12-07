/*
 * XREFs of ?Create@CWICBitmapWrapper@@SAJPEAUIWICBitmapSource@@PEAPEAVID2DBitmapCacheSource@@@Z
 * Callers:
 *     ?Create@CWICBitmapRealization@@SAJPEAUIWICBitmapSource@@PEAPEAVIBitmapRealization@@@Z
 *     ?HrCreateBitmapFromWICBitmapSource@@YAJPEAUIWICBitmapSource@@PEAPEAVIBitmapSource@@@Z
 * Callees:
 *     ??0CWICBitmapWrapper@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?HrInit@CWICBitmapWrapper@@IEAAJPEAUIWICBitmapSource@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapLock@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CWICBitmapWrapper::Create(struct IWICBitmapSource *a1, struct ID2DBitmapCacheSource **a2)
{
  CWICBitmapWrapper *v4; // rax
  CWICBitmapWrapper *v5; // rbx
  CWICBitmapWrapper *v6; // rax
  CWICBitmapWrapper *v7; // rbx
  DWORD v8; // edi
  unsigned int v9; // eax

  *a2 = 0LL;
  v4 = (CWICBitmapWrapper *)operator new(0x90uLL);
  v5 = v4;
  if ( !v4 )
  {
    v7 = 0LL;
    goto LABEL_9;
  }
  memset_0(v4, 0, 0x90uLL);
  v6 = CWICBitmapWrapper::CWICBitmapWrapper(v5);
  v7 = v6;
  if ( !v6 )
  {
LABEL_9:
    v8 = -2147024882;
    v9 = 25;
    goto LABEL_5;
  }
  CMILRefCountImpl::AddReference((CWICBitmapWrapper *)((char *)v6 + 8));
  v8 = CWICBitmapWrapper::HrInit(v7, a1);
  if ( (v8 & 0x80000000) == 0 )
  {
    *a2 = (struct ID2DBitmapCacheSource *)(((unsigned __int64)v7 + 120) & -(__int64)(v7 != 0LL));
    return v8;
  }
  v9 = 27;
LABEL_5:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, v9, 0LL);
  if ( v7 )
  {
    CMILRefCountBaseT<IBitmapLock,CMilObjectDeleter>::InternalRelease((__int64)v7);
  }
  return v8;
}

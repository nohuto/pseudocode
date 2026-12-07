/*
 * XREFs of ?Create@CLivePreview@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??0CLivePreview@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CLivePreview@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CLivePreview::Create(struct CLivePreview **a1)
{
  DWORD v2; // edi
  CLivePreview *v3; // rax
  struct CContainerVisualProxy **v4; // rax
  struct CLivePreview *v5; // rbx

  if ( !a1 )
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x54u, 0LL);
    return v2;
  }
  v3 = (CLivePreview *)DefaultHeap::AllocClear(0x1B8uLL);
  if ( v3 )
  {
    v4 = (struct CContainerVisualProxy **)CLivePreview::CLivePreview(v3);
    v5 = (struct CLivePreview *)v4;
    if ( v4 )
    {
      v2 = CLivePreview::Initialize(v4);
      if ( (v2 & 0x80000000) == 0 )
      {
        *a1 = v5;
        return 0;
      }
      goto LABEL_9;
    }
  }
  else
  {
    v5 = 0LL;
  }
  v2 = -2147024882;
LABEL_9:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x54u, 0LL);
  *a1 = 0LL;
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v2;
}

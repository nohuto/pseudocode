/*
 * XREFs of ??1CDWriteText@@UEAA@XZ
 * Callers:
 *     ??_GCDWriteText@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1CContainerVisual@@MEAA@XZ
 *     ??1CGraphicsResourceOwner@@IEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CDWriteText::~CDWriteText(CDWriteText *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9

  std::wstring::~wstring((__int64)this + 232);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 27);
  CGraphicsResourceOwner::~CGraphicsResourceOwner((CDWriteText *)((char *)this + 192), v2, v3, v4);
  CContainerVisual::~CContainerVisual(this);
}

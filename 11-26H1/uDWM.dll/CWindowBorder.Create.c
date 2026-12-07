/*
 * XREFs of ?Create@CWindowBorder@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?CloneVisualTree@CWindowBorder@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 * Callees:
 *     ??0CWindowBorder@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     memset_0
 */

__int64 __fastcall CWindowBorder::Create(struct CWindowBorder **a1)
{
  CWindowBorder *v2; // rax
  CWindowBorder *v3; // rbx
  struct CContainerVisualProxy **v4; // rax
  struct CWindowBorder *v5; // rdi
  DWORD v6; // ebx

  if ( !a1 )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x21u, 0LL);
    return v6;
  }
  v2 = (CWindowBorder *)DefaultHeap::AllocClear(0x118uLL);
  v3 = v2;
  if ( !v2 )
  {
    v5 = 0LL;
    goto LABEL_9;
  }
  memset_0(v2, 0, 0x118uLL);
  v4 = (struct CContainerVisualProxy **)CWindowBorder::CWindowBorder(v3);
  v5 = (struct CWindowBorder *)v4;
  if ( !v4 )
  {
LABEL_9:
    v6 = -2147024882;
    goto LABEL_10;
  }
  v6 = CContainerVisual::Initialize(v4);
  if ( (v6 & 0x80000000) == 0 )
  {
    *a1 = v5;
    return 0;
  }
LABEL_10:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x21u, 0LL);
  *a1 = 0LL;
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v6;
}

/*
 * XREFs of ?Create@CDWriteText@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CDWriteText@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 * Callees:
 *     ??0CDWriteText@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     memset_0
 */

__int64 __fastcall CDWriteText::Create(struct CDWriteText **a1)
{
  CDWriteText *v2; // rax
  CDWriteText *v3; // rbx
  CSpriteVisual *v4; // rax
  struct CDWriteText *v5; // rdi
  DWORD v6; // ebx

  if ( !a1 )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0xBu, 0LL);
    return v6;
  }
  v2 = (CDWriteText *)DefaultHeap::AllocClear(0x1D8uLL);
  v3 = v2;
  if ( !v2 )
  {
    v5 = 0LL;
    goto LABEL_7;
  }
  memset_0(v2, 0, 0x1D8uLL);
  v4 = CDWriteText::CDWriteText(v3);
  v5 = v4;
  if ( !v4 )
  {
LABEL_7:
    v6 = -2147024882;
    goto LABEL_8;
  }
  v6 = CSpriteVisual::Initialize(v4);
  if ( (v6 & 0x80000000) == 0 )
  {
    *a1 = v5;
    return 0;
  }
LABEL_8:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0xBu, 0LL);
  *a1 = 0LL;
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v6;
}

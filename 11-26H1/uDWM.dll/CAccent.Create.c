/*
 * XREFs of ?Create@CAccent@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CAccent@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CreateBackground@CTransitionVisualController@@SAJPEBUtagRECT@@PEAPEAVCAccent@@@Z
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 * Callees:
 *     ??0CAccent@@IEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CAccent@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CAccent::Create(struct CAccent **a1)
{
  DWORD v2; // edi
  CAccent *v3; // rax
  struct CAccent *v4; // rbx
  CAccent *v6; // rax

  if ( !a1 )
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x1Bu, 0LL);
    return v2;
  }
  v6 = (CAccent *)DefaultHeap::AllocClear(0x1F8uLL);
  if ( v6 )
  {
    v3 = CAccent::CAccent(v6);
    v4 = v3;
    if ( v3 )
    {
      v2 = CAccent::Initialize(v3);
      if ( (v2 & 0x80000000) == 0 )
      {
        *a1 = v4;
        return 0;
      }
      goto LABEL_5;
    }
  }
  else
  {
    v4 = 0LL;
  }
  v2 = -2147024882;
LABEL_5:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x1Bu, 0LL);
  *a1 = 0LL;
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return v2;
}

/*
 * XREFs of ?Initialize@CAccent@@MEAAJXZ
 * Callers:
 *     ?Create@CAccent@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAccent::Initialize(CAccent *this)
{
  signed __int32 v1; // eax
  unsigned __int32 v2; // ebx

  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 50) = 6;
  *((_BYTE *)this + 216) = 0;
  v1 = CContainerVisual::Initialize((struct CContainerVisualProxy **)this);
  v2 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v1, 0x52u, 0LL);
  }
  return v2;
}

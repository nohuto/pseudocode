/*
 * XREFs of ?_UpdateAcrylicBlurBehind@CAccent@@IEAAJXZ
 * Callers:
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?ConfigureAcrylicBlurBehind@CAccentAcrylicBlurBehind@@QEAAXAEBUACCENT_POLICY@@KPEBN@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 */

__int64 __fastcall CAccent::_UpdateAcrylicBlurBehind(CAccent *this)
{
  unsigned __int32 v1; // edi
  struct CVisualProxy **v3; // rdx
  CBaseObject *v4; // rcx
  LONG v5; // r8d
  LONG v6; // edx
  int v7; // r8d
  struct CVisualProxy **v8; // rdx
  CContainerVisual *v9; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // eax

  v1 = 0;
  if ( *((_QWORD *)this + 30) && *((_BYTE *)this + 277) )
  {
    v3 = (struct CVisualProxy **)*((_QWORD *)this + 28);
    if ( v3 )
    {
      CContainerVisual::RemoveChild(this, v3);
      v4 = (CBaseObject *)*((_QWORD *)this + 28);
      if ( v4 )
      {
        CBaseObject::Release(v4);
        *((_QWORD *)this + 28) = 0LL;
      }
    }
    v5 = 0;
    if ( *((_DWORD *)this + 123) - *((_DWORD *)this + 121) >= 0 )
    {
      v5 = *((_DWORD *)this + 123) - *((_DWORD *)this + 121);
    }
    v6 = 0;
    if ( *((_DWORD *)this + 122) - *((_DWORD *)this + 120) >= 0 )
    {
      v6 = *((_DWORD *)this + 122) - *((_DWORD *)this + 120);
    }
    CVisual::SetSize(*((CVisual **)this + 30), v6, v5);
    if ( *((_DWORD *)this + 46) == 3 )
    {
      v7 = 0;
    }
    else
    {
      v7 = *((_DWORD *)this + 48);
    }
    CAccentAcrylicBlurBehind::ConfigureAcrylicBlurBehind(
      *((CAccentAcrylicBlurBehind **)this + 30),
      (CAccent *)((char *)this + 184),
      v7,
      0LL);
    v8 = (struct CVisualProxy **)*((_QWORD *)this + 30);
    v9 = v8[3];
    if ( v9 != this )
    {
      if ( v9 && (v10 = CContainerVisual::RemoveChild(v9, v8), v1 = v10, v10 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x41Au, 0LL);
      }
      else
      {
        v11 = CContainerVisual::AddChild(this, *((CBaseObject ****)this + 30));
        v1 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x41Cu, 0LL);
        }
      }
    }
  }
  return v1;
}

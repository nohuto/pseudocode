/*
 * XREFs of ??1CSpriteVisual@@UEAA@XZ
 * Callers:
 *     ??_GCSpriteVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??1CVisual@@MEAA@XZ
 *     ?GetDropShadow@CSpriteVisual@@IEBAPEAVCDropShadow@@XZ
 *     ?RemoveVisualFromCache@CDropShadow@@QEAAXPEAVCVisual@@@Z
 *     ?SetDropShadow@CSpriteVisual@@IEAAXPEAVCDropShadow@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CSpriteVisual::~CSpriteVisual(CSpriteVisual *this)
{
  CDropShadow *DropShadow; // rbx

  *(_QWORD *)this = &CSpriteVisual::`vftable';
  if ( (**((_DWORD **)this + 28) & 0x40000) != 0 )
  {
    DropShadow = CSpriteVisual::GetDropShadow(this);
    CDropShadow::RemoveVisualFromCache(DropShadow, this);
    CResource::UnRegisterNotifierInternal(this, DropShadow);
    CSpriteVisual::SetDropShadow(this, 0LL);
  }
  CVisual::~CVisual(this);
}

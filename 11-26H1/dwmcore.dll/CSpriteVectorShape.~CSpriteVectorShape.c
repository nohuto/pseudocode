/*
 * XREFs of ??1CSpriteVectorShape@@UEAA@XZ
 * Callers:
 *     ??_GCSpriteVectorShape@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1CVectorShape@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CSpriteVectorShape::~CSpriteVectorShape(CSpriteVectorShape *this)
{
  struct CResource *v1; // rdx
  void *v3; // rcx

  v1 = (struct CResource *)*((_QWORD *)this + 14);
  *(_QWORD *)this = &CSpriteVectorShape::`vftable';
  CResource::UnRegisterNotifierInternal(this, v1);
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 15));
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 16));
  v3 = (void *)*((_QWORD *)this + 21);
  if ( v3 )
  {
    std::_Deallocate<16>(v3, (*((_QWORD *)this + 23) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFFCuLL);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 17);
  CVectorShape::~CVectorShape((struct CResource **)this);
}

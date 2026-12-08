/*
 * XREFs of ??1CViewSlider@@UEAA@XZ
 * Callers:
 *     ??_GCViewSlider@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ImageList_Destroy
 */

void __fastcall CViewSlider::~CViewSlider(CViewSlider *this)
{
  IUnknown *v2; // rdi
  __int64 v3; // rcx
  void *v4; // rcx
  __int64 i; // rdi
  struct _IMAGELIST *v6; // rcx
  GUID v7; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)this = &CViewSlider::`vftable';
  v2 = (IUnknown *)((char *)this + 272);
  v3 = *((_QWORD *)this + 34);
  if ( v3 )
  {
    v7 = PROPID_ACC_VALUEMAP;
    (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, GUID *, int))(*(_QWORD *)v3 + 72LL))(
      v3,
      *((_QWORD *)this + 7),
      4294967292LL,
      0LL,
      &v7,
      1);
    SafeRelease<IUpdatableItemSet>(v2);
  }
  v4 = (void *)*((_QWORD *)this + 24);
  if ( v4 )
  {
    CloseThemeData(v4);
  }
  for ( i = 0LL; i != 8; ++i )
  {
    v6 = (struct _IMAGELIST *)*((_QWORD *)this + i + 16);
    if ( v6 )
    {
      ImageList_Destroy(v6);
      *((_QWORD *)this + i + 16) = 0LL;
    }
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
}

/*
 * XREFs of ??1CViewSlider@@UEAA@XZ @ 0x1803A8C3C
 * Callers:
 *     ??_GCViewSlider@@UEAAPEAXI@Z @ 0x1803A8E00 (--_GCViewSlider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ImageList_Destroy @ 0x180078F98 (ImageList_Destroy.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CViewSlider::~CViewSlider(CViewSlider *this)
{
  __int64 *v2; // rdi
  __int64 v3; // rcx
  void *v4; // rcx
  __int64 i; // rdi
  struct _IMAGELIST *v6; // rcx
  GUID v7; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)this = &CViewSlider::`vftable';
  v2 = (__int64 *)((char *)this + 272);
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
    CloseThemeData(v4);
  for ( i = 0LL; i != 8; ++i )
  {
    v6 = (struct _IMAGELIST *)*((_QWORD *)this + i + 16);
    if ( v6 )
    {
      ImageList_Destroy(v6);
      *((_QWORD *)this + i + 16) = 0LL;
    }
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
}

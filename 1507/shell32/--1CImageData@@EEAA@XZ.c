/*
 * XREFs of ??1CImageData@@EEAA@XZ @ 0x1800EEA84
 * Callers:
 *     ??_GCImageData@@EEAAPEAXI@Z @ 0x1800EEB94 (--_GCImageData@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180077E44 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ??1CGraphicsInit@@QEAA@XZ @ 0x1800EE6B0 (--1CGraphicsInit@@QEAA@XZ.c)
 *     ??_GBitmap@Gdiplus@@UEAAPEAXI@Z @ 0x1800EEDF0 (--_GBitmap@Gdiplus@@UEAAPEAXI@Z.c)
 *     ?Release@CDecodeStream@@UEAAKXZ @ 0x1800EF040 (-Release@CDecodeStream@@UEAAKXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800EFF4C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CImageData::~CImageData(CImageData *this)
{
  __int64 v2; // rax
  void *(__fastcall ***v3)(Gdiplus::Bitmap *__hidden, unsigned int); // rbx
  void *(__fastcall *v4)(Gdiplus::Bitmap *__hidden, unsigned int); // rsi
  void (__fastcall ***v5)(_QWORD, __int64); // rsi
  __int64 v6; // rsi
  void *v7; // rcx

  *(_QWORD *)this = &CImageData::`vftable'{for `IShellImageData'};
  *((_QWORD *)this + 1) = &CImageData::`vftable'{for `IPersistFile'};
  *((_QWORD *)this + 2) = &CImageData::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 3) = &CImageData::`vftable'{for `IInitializeWithStream'};
  *((_QWORD *)this + 4) = &CImageData::`vftable'{for `CEncoderInfo'};
  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 16) = 0LL;
    CDecodeStream::Release(*((CDecodeStream **)this + 9));
  }
  v3 = (void *(__fastcall ***)(Gdiplus::Bitmap *__hidden, unsigned int))*((_QWORD *)this + 13);
  if ( v3 )
  {
    v4 = **v3;
    if ( v4 == Gdiplus::Bitmap::`scalar deleting destructor' )
      Gdiplus::Bitmap::`scalar deleting destructor'(*((Gdiplus::Bitmap **)this + 13), 1u);
    else
      v4(*((Gdiplus::Bitmap **)this + 13), 1u);
    *((_QWORD *)this + 13) = 0LL;
  }
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  if ( v5 )
  {
    (**v5)(*((_QWORD *)this + 14), 1LL);
    *((_QWORD *)this + 14) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 21));
  CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)this + 24);
  v6 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  SafeRelease<IPropertyBag>((char *)this + 176);
  CGraphicsInit::~CGraphicsInit((CImageData *)((char *)this + 56));
  v7 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 4) = &CEncoderInfo::`vftable';
  LocalFree(v7);
}

/*
 * XREFs of ?Release@CAdornerBase@@UEAAKXZ @ 0x18004B740
 * Callers:
 *     ??1?$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ @ 0x18004B6F0 (--1-$CComPtr@UIImageListImageDecorator@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@0AEBU_GUID@@PEAPEAX@Z @ 0x18004B8A4 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CDropShadowAdorner@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EC4A0 (-CreateInstance@CDropShadowAdorner@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCThumbnailAdorner@@UEAAPEAXI@Z @ 0x18004B050 (--_GCThumbnailAdorner@@UEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAdornerBase::Release(CAdornerBase *this)
{
  unsigned __int32 v1; // edi
  CThumbnailAdorner *(__fastcall *v3)(CThumbnailAdorner *, char); // rsi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    v3 = *(CThumbnailAdorner *(__fastcall **)(CThumbnailAdorner *, char))(*(_QWORD *)this + 40LL);
    if ( v3 == CThumbnailAdorner::`scalar deleting destructor' )
      CThumbnailAdorner::`scalar deleting destructor'(this, 1);
    else
      v3(this, 1);
  }
  return v1;
}

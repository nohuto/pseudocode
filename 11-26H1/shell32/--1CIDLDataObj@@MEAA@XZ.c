/*
 * XREFs of ??1CIDLDataObj@@MEAA@XZ @ 0x18059D948
 * Callers:
 *     ??1CFSIDLData@@UEAA@XZ @ 0x18040ACF4 (--1CFSIDLData@@UEAA@XZ.c)
 *     ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x18059D9F0 (--_ECIDLDataObj@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CIDLDataObj::~CIDLDataObj(CIDLDataObj *this)
{
  unsigned int i; // edi
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = &CIDLDataObj::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  for ( i = 0; i < 0x24; ++i )
  {
    if ( *((_QWORD *)this + 3 * (int)i + 154) )
      ReleaseStgMedium((LPSTGMEDIUM)this + (int)i + 51);
  }
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 7);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}

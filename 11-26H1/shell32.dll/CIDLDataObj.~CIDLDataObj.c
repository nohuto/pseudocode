/*
 * XREFs of ??1CIDLDataObj@@MEAA@XZ
 * Callers:
 *     ??1CFSIDLData@@UEAA@XZ
 *     ??_ECIDLDataObj@@MEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      ReleaseStgMedium((LPSTGMEDIUM)this + (int)i + 51);
    }
  }
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 7);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}

/*
 * XREFs of ??1CIDLDataObj@@MEAA@XZ @ 0x1800155A0
 * Callers:
 *     ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x180015660 (--_ECIDLDataObj@@MEAAPEAXI@Z.c)
 *     ??_GCBitBucketData@@EEAAPEAXI@Z @ 0x1802B6E60 (--_GCBitBucketData@@EEAAPEAXI@Z.c)
 *     ??_GCNetFolderDataObj@@EEAAPEAXI@Z @ 0x1803018D0 (--_GCNetFolderDataObj@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CIDLDataObj::~CIDLDataObj(CIDLDataObj *this)
{
  int v1; // esi
  _QWORD *v2; // rbx
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rdi

  v1 = 0;
  *(_QWORD *)this = &CIDLDataObj::`vftable'{for `IDataObject'};
  v2 = (_QWORD *)((char *)this + 1232);
  *((_QWORD *)this + 1) = &CIDLDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CIDLDataObj::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CIDLDataObj::`vftable'{for `IDataObjectWithSafeFlush'};
  v4 = 0LL;
  do
  {
    if ( *v2 )
      ReleaseStgMedium((LPSTGMEDIUM)this + v4 + 51);
    ++v1;
    v2 += 3;
    v4 = v1;
  }
  while ( (unsigned __int64)v1 < 0x24 );
  v5 = *((_QWORD *)this + 5);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 16LL))(*((_QWORD *)this + 5));
  v6 = *((_QWORD *)this + 7);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
}

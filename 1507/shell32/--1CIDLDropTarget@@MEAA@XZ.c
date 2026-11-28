/*
 * XREFs of ??1CIDLDropTarget@@MEAA@XZ @ 0x180433E74
 * Callers:
 *     ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x180294370 (--_ECIDLDropTarget@@MEAAPEAXI@Z.c)
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x1802A0D2C (--_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x1802B6ED0 (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 *     ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x1804D37C4 (--_ECLibraryDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  *(_QWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 2);
}

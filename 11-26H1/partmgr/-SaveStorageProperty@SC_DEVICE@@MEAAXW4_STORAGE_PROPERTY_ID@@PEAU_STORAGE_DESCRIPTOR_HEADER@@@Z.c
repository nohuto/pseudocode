/*
 * XREFs of ?SaveStorageProperty@SC_DEVICE@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x140011510
 * Callers:
 *     ?SaveStorageProperty@SC_DISK@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x1400052A0 (-SaveStorageProperty@SC_DISK@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z.c)
 * Callees:
 *     ?ScExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z @ 0x1400062A8 (-ScExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z.c)
 *     memmove @ 0x140011F00 (memmove.c)
 *     memset @ 0x140012200 (memset.c)
 */

void __fastcall SC_DEVICE::SaveStorageProperty(
        SC_DEVICE *this,
        enum _STORAGE_PROPERTY_ID a2,
        struct _STORAGE_DESCRIPTOR_HEADER *a3)
{
  __int64 v6; // rdi
  void *v7; // rcx
  __int64 v8; // r9
  unsigned int v9; // eax

  if ( a2 )
  {
    switch ( a2 )
    {
      case StorageAdapterProperty:
        v6 = 152LL;
        break;
      case StorageDeviceIdProperty:
        v6 = 184LL;
        break;
      case StorageMiniportProperty:
        v6 = 192LL;
        break;
      case StorageAdapterCryptoProperty|StorageDeviceIdProperty:
        v6 = 176LL;
        break;
      case StorageDeviceLedStateProperty:
        v6 = 168LL;
        break;
      default:
        if ( a3 )
          ExFreePoolWithTag(a3, 0);
        return;
    }
  }
  else
  {
    v6 = 160LL;
  }
  v7 = *(void **)((char *)this + v6);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  *(_QWORD *)((char *)this + v6) = a3;
  if ( a2 )
  {
    if ( a2 == (StorageAdapterCryptoProperty|StorageDeviceIdProperty) )
    {
      memset((char *)this + 88, 0, 0x40uLL);
      v8 = *((_QWORD *)this + 22);
      if ( v8 )
      {
        v9 = 4;
        if ( *(_DWORD *)(v8 + 8) < 4u )
          v9 = *(_DWORD *)(v8 + 8);
        memmove((char *)this + 88, (const void *)(v8 + 12), 16LL * v9);
      }
    }
  }
  else
  {
    ScExtractDeviceStrings(
      *((struct _STORAGE_DEVICE_DESCRIPTOR **)this + 20),
      (struct _UNICODE_STRING *)((char *)this + 24),
      (struct _UNICODE_STRING *)((char *)this + 40),
      (struct _UNICODE_STRING *)((char *)this + 56),
      (struct _UNICODE_STRING *)((char *)this + 72));
  }
}

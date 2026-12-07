/*
 * XREFs of ?SaveStorageProperty@SC_DEVICE@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 * Callers:
 *     ?SaveStorageProperty@SC_DISK@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 * Callees:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z
 *     memmove
 *     memset_0
 *     PspUserApcKernelRoutine
 */

void __fastcall SC_DEVICE::SaveStorageProperty(
        SC_DEVICE *this,
        enum _STORAGE_PROPERTY_ID a2,
        struct _STORAGE_DESCRIPTOR_HEADER *a3)
{
  __int64 v6; // rbx
  void *v7; // rcx
  char *v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // edi
  char *v11; // rsi
  int v12; // ebp
  unsigned int v13; // ebp
  __int64 v14; // rbx
  __int64 v15; // rax
  _DWORD v16[4]; // [rsp+20h] [rbp-58h]
  struct _UNICODE_STRING *v17[9]; // [rsp+30h] [rbp-48h]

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
        {
          PspUserApcKernelRoutine(a3);
        }
        return;
    }
  }
  else
  {
    v6 = 160LL;
  }
  v7 = *(void **)((char *)this + v6);
  if ( v7 )
  {
    PspUserApcKernelRoutine(v7);
  }
  *(_QWORD *)((char *)this + v6) = a3;
  if ( a2 )
  {
    if ( a2 == (StorageAdapterCryptoProperty|StorageDeviceIdProperty) )
    {
      v8 = (char *)this + 88;
      memset_0((char *)this + 88, 0, 0x40uLL);
      v9 = *((_QWORD *)this + 22);
      if ( v9 )
      {
        v10 = 4;
        if ( *(_DWORD *)(v9 + 8) < 4u )
        {
          v10 = *(_DWORD *)(v9 + 8);
        }
        memmove(v8, (const void *)(v9 + 12), 16LL * v10);
      }
    }
  }
  else
  {
    v11 = (char *)*((_QWORD *)this + 20);
    v12 = *((_DWORD *)v11 + 1);
    v16[0] = *((_DWORD *)v11 + 3);
    v13 = v12 - 1;
    v14 = 0LL;
    v16[1] = *((_DWORD *)v11 + 4);
    v16[2] = *((_DWORD *)v11 + 5);
    v16[3] = *((_DWORD *)v11 + 6);
    v17[0] = (struct _UNICODE_STRING *)((char *)this + 24);
    v17[1] = (struct _UNICODE_STRING *)((char *)this + 40);
    v17[2] = (struct _UNICODE_STRING *)((char *)this + 56);
    v17[3] = (struct _UNICODE_STRING *)((char *)this + 72);
    do
    {
      v15 = (unsigned int)v16[v14];
      if ( (unsigned int)v15 >= 0x24 && (unsigned int)v15 <= v13 )
      {
        ScAnsiToUnicodeString(&v11[v15], v17[v14]);
      }
      ++v14;
    }
    while ( v14 != 4 );
  }
}

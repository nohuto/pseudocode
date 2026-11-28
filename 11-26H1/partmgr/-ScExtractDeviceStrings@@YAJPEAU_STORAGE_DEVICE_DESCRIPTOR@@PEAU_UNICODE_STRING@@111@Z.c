/*
 * XREFs of ?ScExtractDeviceStrings@@YAJPEAU_STORAGE_DEVICE_DESCRIPTOR@@PEAU_UNICODE_STRING@@111@Z @ 0x1400062A8
 * Callers:
 *     ?SaveStorageProperty@SC_DEVICE@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x140011510 (-SaveStorageProperty@SC_DEVICE@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z.c)
 *     ?PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140029474 (-PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1400040C0 (-ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z.c)
 */

__int64 __fastcall ScExtractDeviceStrings(
        struct _STORAGE_DEVICE_DESCRIPTOR *a1,
        struct _UNICODE_STRING *a2,
        struct _UNICODE_STRING *a3,
        struct _UNICODE_STRING *a4,
        struct _UNICODE_STRING *a5)
{
  unsigned int v5; // edi
  DWORD Size; // ebp
  unsigned int v8; // ebp
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax
  _DWORD v13[4]; // [rsp+20h] [rbp-58h]
  struct _UNICODE_STRING *v14[9]; // [rsp+30h] [rbp-48h]

  v5 = 0;
  Size = a1->Size;
  v13[0] = a1->VendorIdOffset;
  v8 = Size - 1;
  v9 = 0LL;
  v13[1] = a1->ProductIdOffset;
  v13[2] = a1->ProductRevisionOffset;
  v13[3] = a1->SerialNumberOffset;
  v14[3] = a5;
  v14[0] = a2;
  v14[1] = a3;
  v14[2] = a4;
  do
  {
    v10 = (unsigned int)v13[v9];
    if ( (unsigned int)v10 >= 0x24 && (unsigned int)v10 <= v8 )
    {
      v11 = ScAnsiToUnicodeString((char *)a1 + v10, v14[v9]);
      if ( v11 < 0 )
        v5 = v11;
    }
    ++v9;
  }
  while ( v9 != 4 );
  return v5;
}

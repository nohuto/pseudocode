/*
 * XREFs of ?GetStoragePropertyPost@SC_DISK@@MEAAJW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x14000F990
 * Callers:
 *     <none>
 * Callees:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1400040C0 (-ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z.c)
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z @ 0x14000A530 (-Allocate@SC_ENV@@SAPEAX_KKEK@Z.c)
 *     memmove @ 0x140011F00 (memmove.c)
 */

__int64 __fastcall SC_DISK::GetStoragePropertyPost(
        struct _UNICODE_STRING *this,
        int a2,
        struct _STORAGE_DESCRIPTOR_HEADER *a3)
{
  unsigned int v3; // edi
  DWORD Buffer_high; // ecx
  DWORD Size; // eax
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 v11; // rdx
  char *v12; // rax
  char *v13; // rsi
  DWORD Version; // ecx

  v3 = 0;
  if ( a2 > 14 )
  {
    v8 = a2 - 21;
    if ( v8 )
    {
      v9 = v8 - 36;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = (unsigned int)(v10 - 2);
          if ( (_DWORD)v11 == 5 )
          {
            v12 = (char *)SC_ENV::Allocate(a3[1].Version + 1, v11, (__int64)a3, 0);
            v13 = v12;
            if ( v12 )
            {
              memmove(v12, &a3[1].Size, a3[1].Version);
              v3 = ScAnsiToUnicodeString(v13, this + 18);
              ExFreePoolWithTag(v13, 0);
            }
            else
            {
              return (unsigned int)-1073741670;
            }
          }
        }
        else
        {
          Version = a3[4].Version;
          if ( Version < a3->Version || Version > a3->Size - 1 )
            a3[4].Version = 0;
        }
      }
    }
  }
  else if ( a2 == 6 )
  {
    Buffer_high = HIDWORD(this[14].Buffer);
    if ( a3[2].Version != Buffer_high )
      return (unsigned int)-1073739509;
    Size = a3[2].Size;
    if ( Size < Buffer_high || Size % Buffer_high )
      return (unsigned int)-1073739509;
  }
  return v3;
}

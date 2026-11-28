/*
 * XREFs of ?ScExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z @ 0x140006558
 * Callers:
 *     ?PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140029474 (-PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1400040C0 (-ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

__int64 __fastcall ScExtractFirmwareRevision(struct _STORAGE_HW_FIRMWARE_INFO *a1, struct _UNICODE_STRING *a2)
{
  unsigned int SlotCount; // r10d
  unsigned int v3; // r9d
  unsigned int i; // edx
  __int64 v7; // rcx
  CHAR SourceString[16]; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+30h] [rbp-18h]

  SlotCount = a1->SlotCount;
  v10 = 0;
  v3 = 0;
  *(_OWORD *)SourceString = 0LL;
  for ( i = 0; i < SlotCount; ++i )
  {
    v7 = i;
    if ( a1->Slot[v7].SlotNumber == a1->ActiveSlot )
    {
      *(_OWORD *)SourceString = *(_OWORD *)a1->Slot[v7].Revision;
      return (unsigned int)ScAnsiToUnicodeString(SourceString, a2);
    }
  }
  return v3;
}

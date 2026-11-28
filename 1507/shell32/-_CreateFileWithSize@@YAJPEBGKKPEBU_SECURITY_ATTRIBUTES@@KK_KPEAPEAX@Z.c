/*
 * XREFs of ?_CreateFileWithSize@@YAJPEBGKKPEBU_SECURITY_ATTRIBUTES@@KK_KPEAPEAX@Z @ 0x18041607C
 * Callers:
 *     ?_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x180416708 (-_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ?CreateNtPathAndObjectAttributes@@YAJPEBGPEAU_UNICODE_STRING@@PEAU_RTL_RELATIVE_NAME_U@@PEAU_OBJECT_ATTRIBUTES@@PEAPEAX@Z @ 0x18011FD44 (-CreateNtPathAndObjectAttributes@@YAJPEBGPEAU_UNICODE_STRING@@PEAU_RTL_RELATIVE_NAME_U@@PEAU_OBJ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_NTCreateFlagsFromCreateFlags@@YAKKK@Z @ 0x1804192F8 (-_NTCreateFlagsFromCreateFlags@@YAKKK@Z.c)
 */

__int64 __fastcall _CreateFileWithSize(
        const unsigned __int16 *a1,
        int a2,
        ULONG a3,
        const struct _SECURITY_ATTRIBUTES *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int64 a7,
        void **a8)
{
  int v9; // esi
  int v10; // ebx
  DWORD CreateDisposition; // edi
  ULONG CreateOptions; // eax
  int v13; // r11d
  LARGE_INTEGER v14; // rcx
  PVOID P; // [rsp+60h] [rbp-89h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-81h] BYREF
  LARGE_INTEGER AllocationSize; // [rsp+70h] [rbp-79h] BYREF
  _UNICODE_STRING NtName; // [rsp+78h] [rbp-71h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+88h] [rbp-61h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-31h] BYREF

  v9 = a2;
  v10 = 0;
  switch ( a5 )
  {
    case 1u:
      CreateDisposition = 2;
LABEL_13:
      if ( v10 < 0 )
        return (unsigned int)v10;
      break;
    case 2u:
      CreateDisposition = 5;
      break;
    case 3u:
LABEL_9:
      CreateDisposition = 1;
      break;
    case 4u:
      CreateDisposition = 3;
      break;
    case 5u:
      if ( (a2 & 0x40000000) == 0 )
        return (unsigned int)-1073741811;
      goto LABEL_9;
    default:
      CreateDisposition = AllocationSize.LowPart;
      v10 = -1073741811;
      goto LABEL_13;
  }
  v10 = CreateNtPathAndObjectAttributes(a1, &NtName, &RelativeName, &ObjectAttributes, &P);
  if ( v10 >= 0 )
  {
    CreateOptions = _NTCreateFlagsFromCreateFlags(a6, CreateDisposition);
    if ( (CreateOptions & 0x1000) != 0 )
      v9 |= 0x10000u;
    v14.QuadPart = a7;
    if ( a7 <= 0x400 )
      v14.QuadPart = 0LL;
    AllocationSize = v14;
    v10 = NtCreateFile(
            &FileHandle,
            v9 | 0x100080,
            &ObjectAttributes,
            &IoStatusBlock,
            &AllocationSize,
            v13 & 0x2FFA7,
            a3,
            CreateDisposition,
            CreateOptions,
            0LL,
            0);
    if ( v10 >= 0 )
      *a8 = FileHandle;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    RtlReleaseRelativeName(&RelativeName);
  }
  return (unsigned int)v10;
}

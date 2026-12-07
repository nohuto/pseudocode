/*
 * XREFs of ?GrepGetRegKeyCommon@@YAJPEAPEAXKPEBG@Z
 * Callers:
 *     ?FNTCachepInit@@YAXPEBG@Z
 *     ?GrepGetRegKey@@YAJPEAPEAXKW4GreRegKey@@@Z
 *     bInitStockFontsInternal
 *     hfontInitDefaultGuiFont
 *     InitializeDefaultFamilyFonts
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall GrepGetRegKeyCommon(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess, PCWSTR SourceString)
{
  UNICODE_STRING v6; // [rsp+20h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v6 = 0LL;
  RtlInitUnicodeString(&v6, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &v6;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  return ZwOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
}

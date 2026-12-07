/*
 * XREFs of BiCloseKey
 * Callers:
 *     BcdCloseObject
 *     BcdEnumerateObjects
 *     BcdGetElementDataWithFlags
 *     BcdOpenObject
 *     BcdSetBootBcdAsSystemStore
 *     BcdSetElementDataWithFlags
 *     BiAddStoreFromFile
 *     BiBuildIdentifierList
 *     BiCleanupLoadedStores
 *     BiCloseStore
 *     BiCreateObject
 *     BiDeleteElement
 *     BiDeleteKey
 *     BiGetObjectDescription
 *     BiIsPortableWorkspaceBoot
 *     BiOpenStoreKeyFromObject
 *     BiOpenSystemStore
 *     BiSetFirmwareModifiedFromObject
 *     BiSetObjectDescription
 *     BiSetRegistryValue
 *     BiUnloadHiveByHandle
 * Callees:
 *     BiCreateKeySecurityDescriptor
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwSetSecurityObject
 */

NTSTATUS __fastcall BiCloseKey(HANDLE Handle)
{
  ACL *KeySecurityDescriptor; // rax
  ACL *v3; // rbx

  KeySecurityDescriptor = BiCreateKeySecurityDescriptor(393241);
  v3 = KeySecurityDescriptor;
  if ( KeySecurityDescriptor )
  {
    ZwSetSecurityObject(Handle, 4u, KeySecurityDescriptor);
    ExFreePoolWithTag(v3, 'KDCB');
  }
  return ZwClose(Handle);
}

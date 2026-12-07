/*
 * XREFs of BiSetFirmwareModifiedFromObject
 * Callers:
 *     BcdDeleteObject
 *     BcdSetElementDataWithFlags
 *     BiDeleteElement
 * Callees:
 *     BiCloseKey
 *     BiOpenStoreKeyFromObject
 *     BiSetFirmwareModified
 */

__int64 __fastcall BiSetFirmwareModifiedFromObject(void *a1)
{
  int v1; // edi
  void *v2; // r8
  HANDLE Handle; // [rsp+40h] [rbp+18h] BYREF

  Handle = 0LL;
  v1 = BiOpenStoreKeyFromObject(a1, &Handle);
  if ( v1 >= 0 )
  {
    BiSetFirmwareModified((unsigned __int64)Handle, 1, v2);
  }
  if ( Handle )
  {
    BiCloseKey(Handle);
  }
  return (unsigned int)v1;
}

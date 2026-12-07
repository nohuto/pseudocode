/*
 * XREFs of ?RtlStringCbCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?DxgkpQueryRegistry@@YAJPEAVDXGADAPTER@@PEAXI@Z
 *     ?InsertHead@DXG_REGISTRY_KEY_LIST@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?InsertTail@DXG_REGISTRY_KEY_LIST@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?VmBusGetRegistryKeys@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCbCopyUnicodeString(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        const struct _UNICODE_STRING *a3)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 Length; // rcx
  unsigned __int16 MaximumLength; // ax
  wchar_t *Buffer; // r8
  unsigned __int64 v8; // rcx
  unsigned __int16 *v9; // rcx

  if ( a2 < 2 )
  {
    return (unsigned int)-1073741811;
  }
  v4 = a2 >> 1;
  if ( v4 > 0x7FFF )
  {
    return (unsigned int)-1073741811;
  }
  Length = a3->Length;
  if ( (Length & 1) != 0
    || (MaximumLength = a3->MaximumLength, (MaximumLength & 1) != 0)
    || (unsigned __int16)Length > MaximumLength
    || MaximumLength == 0xFFFF
    || (Buffer = a3->Buffer) == 0LL && ((_WORD)Length || MaximumLength) )
  {
    *a1 = 0;
    return (unsigned int)-1073741811;
  }
  v8 = Length >> 1;
  do
  {
    if ( !v8 )
    {
      break;
    }
    --v8;
    *a1++ = *Buffer++;
    --v4;
  }
  while ( v4 );
  v9 = a1 - 1;
  if ( v4 )
  {
    v9 = a1;
  }
  *v9 = 0;
  return v4 == 0 ? 0x80000005 : 0;
}

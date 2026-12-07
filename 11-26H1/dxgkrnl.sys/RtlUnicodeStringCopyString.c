/*
 * XREFs of ?RtlUnicodeStringCopyString@@YAJPEAU_UNICODE_STRING@@PEBG@Z
 * Callers:
 *     ?ReadNextPath@DXG_REGISTRY_KEY_LIST@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?VmBusGetRegistryKeys@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     RtlUnicodeStringValidateDestWorker_0
 */

NTSTATUS __fastcall RtlUnicodeStringCopyString(struct _UNICODE_STRING *a1, wchar_t *a2)
{
  NTSTATUS result; // eax
  size_t v5; // rdx
  __int64 v6; // r8
  wchar_t *v7; // r9
  __int16 v8; // cx
  size_t v9; // [rsp+20h] [rbp-18h]
  ULONG v10; // [rsp+28h] [rbp-10h]
  size_t v11; // [rsp+50h] [rbp+18h] BYREF
  wchar_t *v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  result = RtlUnicodeStringValidateDestWorker_0(a1, &v12, &v11, 0LL, v9, v10);
  if ( result >= 0 )
  {
    v5 = v11;
    v6 = 0x7FFFLL;
    v7 = v12;
    result = 0;
    v8 = 0;
    if ( v11 )
    {
      while ( v6 )
      {
        if ( *a2 )
        {
          *v7++ = *a2++;
          --v6;
          ++v8;
          if ( --v5 )
          {
            continue;
          }
        }
        if ( v5 || !v6 )
        {
          break;
        }
        goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      if ( *a2 )
      {
        result = STATUS_BUFFER_OVERFLOW;
      }
    }
    a1->Length = 2 * v8;
  }
  return result;
}

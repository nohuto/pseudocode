/*
 * XREFs of ?RtlUnicodeStringCat@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 * Callers:
 *     ?AppendSubKeys@DXG_REGISTRY_KEY_LIST@@QEAAJPEAXPEAU_KEY_FULL_INFORMATION@@PEAU_UNICODE_STRING@@@Z
 *     ?VmBusSendGetRegistryKeys@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAG@Z
 * Callees:
 *     RtlUnicodeStringValidateDestWorker_0
 *     RtlUnicodeStringValidateWorker_0
 */

__int64 __fastcall RtlUnicodeStringCat(struct _UNICODE_STRING *a1, const struct _UNICODE_STRING *a2)
{
  size_t v4; // rdx
  NTSTATUS v5; // r8d
  wchar_t *Buffer; // r9
  unsigned __int64 v7; // rcx
  __int16 v8; // r11
  __int16 v9; // dx
  wchar_t *v10; // rbx
  size_t v11; // r10
  size_t v13; // [rsp+20h] [rbp-28h]
  ULONG v14; // [rsp+28h] [rbp-20h]
  wchar_t *v15; // [rsp+30h] [rbp-18h] BYREF
  size_t v16; // [rsp+60h] [rbp+18h] BYREF
  size_t v17; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v5 = RtlUnicodeStringValidateDestWorker_0(a1, &v15, &v16, &v17, v13, v14);
  if ( v5 >= 0 )
  {
    v5 = RtlUnicodeStringValidateWorker_0(a2, v4, v5);
    if ( v5 >= 0 )
    {
      Buffer = 0LL;
      v7 = 0LL;
      if ( a2 )
      {
        Buffer = a2->Buffer;
        v7 = (unsigned __int64)a2->Length >> 1;
      }
      v8 = v17;
      v9 = 0;
      v5 = 0;
      v10 = &v15[v17];
      v11 = v16 - v17;
      if ( v16 == v17 )
      {
LABEL_8:
        if ( v7 )
        {
          v5 = STATUS_BUFFER_OVERFLOW;
        }
      }
      else
      {
        while ( v7 )
        {
          --v7;
          *v10++ = *Buffer++;
          ++v9;
          if ( !--v11 )
          {
            goto LABEL_8;
          }
        }
      }
      a1->Length = 2 * (v8 + v9);
    }
  }
  return (unsigned int)v5;
}

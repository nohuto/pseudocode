/*
 * XREFs of ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 * Callers:
 *     ?AppendSubKeys@DXG_REGISTRY_KEY_LIST@@QEAAJPEAXPEAU_KEY_FULL_INFORMATION@@PEAU_UNICODE_STRING@@@Z
 *     ?DeleteRegistryKey@DXGADAPTER@@QEAAJPEAU_UNICODE_STRING@@@Z
 *     ?DeleteRegistryKeys@DXGADAPTER@@QEAAXXZ
 *     ?SaveHKCUPathInSessionData@DpiPersistence@@YAJXZ
 *     ?SortMonitorSetIdAndAppendHash@DpiPersistence@@YAJPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     RtlUnicodeStringValidateWorker
 */

__int64 __fastcall RtlUnicodeStringCopy(struct _UNICODE_STRING *a1, const struct _UNICODE_STRING *a2, ULONG a3)
{
  size_t v5; // rdx
  __int64 v6; // rcx
  ULONG v7; // r8d
  NTSTATUS v8; // r10d
  _WORD *v9; // rsi
  __int64 v10; // r11
  wchar_t *Buffer; // r8
  unsigned __int64 v12; // rdx
  __int16 v13; // cx

  v8 = RtlUnicodeStringValidateWorker(a1, (const size_t)a2, a3);
  if ( v8 >= 0 )
  {
    v9 = 0LL;
    if ( v6 )
    {
      v9 = *(_WORD **)(v6 + 8);
    }
    v8 = RtlUnicodeStringValidateWorker(a2, v5, v7);
    if ( v8 < 0 )
    {
      v13 = 0;
    }
    else
    {
      Buffer = 0LL;
      v12 = 0LL;
      if ( a2 )
      {
        Buffer = a2->Buffer;
        v12 = (unsigned __int64)a2->Length >> 1;
      }
      v8 = 0;
      v13 = 0;
      if ( v10 )
      {
        while ( v12 )
        {
          --v12;
          *v9++ = *Buffer++;
          ++v13;
          if ( !--v10 )
          {
            goto LABEL_10;
          }
        }
      }
      else
      {
LABEL_10:
        if ( v12 )
        {
          v8 = STATUS_BUFFER_OVERFLOW;
        }
      }
    }
    a1->Length = 2 * v13;
  }
  return (unsigned int)v8;
}

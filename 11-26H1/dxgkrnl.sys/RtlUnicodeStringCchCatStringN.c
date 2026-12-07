/*
 * XREFs of ?RtlUnicodeStringCchCatStringN@@YAJPEAU_UNICODE_STRING@@PEBG_K@Z
 * Callers:
 *     ?VmBusSendGetRegistryKeys@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAG@Z
 * Callees:
 *     RtlUnicodeStringValidateWorker_0
 */

NTSTATUS __fastcall RtlUnicodeStringCchCatStringN(struct _UNICODE_STRING *a1, const unsigned __int16 *a2, ULONG a3)
{
  NTSTATUS result; // eax
  unsigned __int16 *v4; // rcx
  _WORD *v5; // r10
  _WORD *v6; // r11
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  __int16 v11; // cx
  unsigned __int64 v12; // r8
  _WORD *v13; // rbx
  unsigned __int64 v14; // rdx

  result = RtlUnicodeStringValidateWorker_0(a1, (const size_t)a2, a3);
  if ( result >= 0 )
  {
    if ( v4 )
    {
      v7 = *v4;
      v8 = 1LL;
      v9 = v4[1];
      v10 = *((_QWORD *)v4 + 1);
      v11 = 0;
      v12 = v7 >> 1;
      v13 = (_WORD *)(v10 + 2 * v12);
      v14 = (v9 >> 1) - v12;
      if ( v14 )
      {
        while ( 1 )
        {
          result = 0;
          if ( !v8 )
          {
            goto LABEL_13;
          }
          if ( *v5 )
          {
            *v13++ = *v5++;
            --v8;
            ++v11;
            if ( --v14 )
            {
              continue;
            }
          }
          result = 0;
          if ( v14 || !v8 )
          {
            goto LABEL_13;
          }
          break;
        }
      }
    }
    else
    {
      LOWORD(v12) = 0;
      v11 = 0;
    }
    result = 0;
    if ( *v5 )
    {
      result = STATUS_BUFFER_OVERFLOW;
    }
LABEL_13:
    *v6 = 2 * (v12 + v11);
  }
  return result;
}

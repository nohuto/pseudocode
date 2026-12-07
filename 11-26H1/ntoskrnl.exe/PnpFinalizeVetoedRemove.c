/*
 * XREFs of PnpFinalizeVetoedRemove
 * Callers:
 *     PiCheckRemovalPreconditions
 *     PiProcessQueryAndCancelRemoval
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     McTemplateK0zqz_EtwWriteTransfer
 *     RtlCopyUnicodeString
 */

NTSTATUS __fastcall PnpFinalizeVetoedRemove(__int64 a1, __int64 a2, UNICODE_STRING *a3)
{
  _DWORD *v3; // rax
  int v5; // esi
  UNICODE_STRING *Buffer; // rcx
  NTSTATUS result; // eax
  UNICODE_STRING *v9; // r8
  __int64 v10; // rax
  __int64 v11; // r9
  const wchar_t *v12; // rax

  v3 = *(_DWORD **)(a1 + 48);
  v5 = a2;
  if ( v3 )
  {
    *v3 = a2;
  }
  Buffer = *(UNICODE_STRING **)(a1 + 56);
  if ( Buffer && a3 )
  {
    RtlCopyUnicodeString(Buffer, a3);
  }
  result = *(_DWORD *)(a1 + 152);
  if ( (result & 8) != 0 && v5 == 6 )
  {
    Buffer = (UNICODE_STRING *)a3->Buffer;
    a2 = 0LL;
    v9 = (UNICODE_STRING *)((char *)Buffer + a3->Length);
    if ( Buffer < v9 )
    {
      do
      {
        if ( Buffer->Length == 92 )
        {
          result = a2;
          a2 = (unsigned int)(a2 + 1);
          if ( result == STATUS_WAIT_2 )
          {
            break;
          }
        }
        Buffer = (UNICODE_STRING *)((char *)Buffer + 2);
      }
      while ( Buffer < v9 );
      if ( (_DWORD)a2 == 3 )
      {
        LOWORD(Buffer) = (_WORD)Buffer - LOWORD(a3->Buffer);
        a3->Length = (unsigned __int16)Buffer;
      }
    }
  }
  if ( (byte_140EF466C & 4) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 160);
    if ( v10 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(v10 + 312) + 40LL);
    }
    else
    {
      v11 = 0LL;
    }
    if ( a3 )
    {
      v12 = a3->Buffer;
    }
    else
    {
      v12 = 0LL;
    }
    return McTemplateK0zqz_EtwWriteTransfer(
             (__int64)Buffer,
             a2,
             (const GUID *)(a1 + 88),
             *(const wchar_t **)(v11 + 48),
             v5,
             v12);
  }
  return result;
}

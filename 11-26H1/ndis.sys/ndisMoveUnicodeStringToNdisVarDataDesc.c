/*
 * XREFs of ndisMoveUnicodeStringToNdisVarDataDesc
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     memmove
 */

char *__fastcall ndisMoveUnicodeStringToNdisVarDataDesc(struct _UNICODE_STRING *a1, __int64 a2, void **a3, __int64 a4)
{
  char *v5; // rbx
  __int64 MaximumLength; // rdi
  char *v7; // rax
  wchar_t *Buffer; // rdx
  char *result; // rax

  v5 = (char *)*a3;
  MaximumLength = a1->MaximumLength;
  *(_WORD *)a4 = a1->Length;
  *(_WORD *)(a4 + 2) = MaximumLength;
  v7 = &v5[-a2];
  Buffer = a1->Buffer;
  *(_QWORD *)(a4 + 8) = v7;
  memmove(v5, Buffer, (unsigned int)MaximumLength);
  result = &v5[MaximumLength];
  *a3 = &v5[MaximumLength];
  return result;
}

/*
 * XREFs of CmpCaptureUnicodeStringBuffer
 * Callers:
 *     CmCreateKey
 *     CmLoadDifferencingKey
 *     CmpCaptureKeyValueArray
 *     CmUnloadKey
 *     NtDeleteValueKey
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtSetValueKey
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall CmpCaptureUnicodeStringBuffer(unsigned __int16 *a1, volatile void *a2, char a3)
{
  bool v5; // zf
  volatile void *v6; // rdx
  size_t v7; // r8
  volatile void *result; // rax

  if ( a3 && *a1 && (a1[4] & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v5 = a3 == 0;
  v6 = (volatile void *)*((_QWORD *)a1 + 1);
  v7 = *a1;
  if ( v5 )
  {
    result = RtlCopyVolatileMemory(a2, v6, v7);
  }
  else
  {
    result = RtlCopyFromUser(a2, v6, v7);
  }
  *((_QWORD *)a1 + 1) = a2;
  return result;
}

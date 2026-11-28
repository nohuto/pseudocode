/*
 * XREFs of NtfsReassignResourceOwner @ 0x1C0037030
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 * Callees:
 *     <none>
 */

struct _KTHREAD *__fastcall NtfsReassignResourceOwner(__int64 a1, __int64 a2)
{
  void *v3; // rdx
  struct _ERESOURCE *v5; // rcx
  struct _KTHREAD *result; // rax
  __int64 v7; // rcx

  *(_QWORD *)(a1 + 48) |= 3uLL;
  v3 = *(void **)(a1 + 48);
  v5 = *(struct _ERESOURCE **)(a1 + 40);
  if ( v5 )
    ExSetResourceOwnerPointerEx(v5, v3, 1u);
  if ( (struct _KTHREAD *)qword_1C0071138 == KeGetCurrentThread() )
  {
    result = *(struct _KTHREAD **)(a1 + 48);
    qword_1C0071138 = (__int64)result;
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 5560);
    result = KeGetCurrentThread();
    if ( *(struct _KTHREAD **)(v7 + 8) == result )
    {
      result = *(struct _KTHREAD **)(a1 + 48);
      *(_QWORD *)(v7 + 8) = result;
    }
  }
  return result;
}

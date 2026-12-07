/*
 * XREFs of VidMmGetAllocationSection
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void *__fastcall VidMmGetAllocationSection(__int64 a1)
{
  void *v1; // rax
  void *v2; // rbx

  v1 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a1 + 232LL) + 112LL))(
                 *(_QWORD *)(**(_QWORD **)a1 + 232LL),
                 *(_QWORD *)(**(_QWORD **)a1 + 240LL));
  v2 = v1;
  if ( v1 )
  {
    ObfReferenceObject(v1);
  }
  return v2;
}

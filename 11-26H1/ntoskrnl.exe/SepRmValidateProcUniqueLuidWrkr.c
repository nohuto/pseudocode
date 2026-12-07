/*
 * XREFs of SepRmValidateProcUniqueLuidWrkr
 * Callers:
 *     <none>
 * Callees:
 *     SepIsValidProcUniqueLuid
 */

__int64 __fastcall SepRmValidateProcUniqueLuidWrkr(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 result; // rax
  ULONG_PTR v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(a1 + 44);
  result = SepIsValidProcUniqueLuid(&v6, a2, a3, a4);
  *(_DWORD *)(a2 + 40) = result;
  return result;
}

/*
 * XREFs of PremultiplyAlphaChannel
 * Callers:
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (__fastcall *__fastcall PremultiplyAlphaChannel(__int64 a1))(__int64, _QWORD)
{
  __int64 (__fastcall *result)(__int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, _QWORD))qword_18092B608;
  if ( qword_18092B608 == -1 )
  {
    GetProcFromComCtl32(&qword_18092B608, (const CHAR *)0x188);
    result = (__int64 (__fastcall *)(__int64, _QWORD))qword_18092B608;
  }
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, _QWORD))result(a1, 0LL);
  }
  return result;
}

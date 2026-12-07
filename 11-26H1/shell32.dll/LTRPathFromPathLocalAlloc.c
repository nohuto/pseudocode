/*
 * XREFs of ?LTRPathFromPathLocalAlloc@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?SetConflictItem@ConflictItemElement@@QEAAXPEAUIShellItem@@PEBG@Z
 * Callees:
 *     SHFormatMessageArgAlloc
 */

signed int __fastcall LTRPathFromPathLocalAlloc(const unsigned __int16 *a1, WCHAR *a2)
{
  if ( !COperationStatusService::s_fIsRTL )
  {
    return -2147467259;
  }
  *(_QWORD *)a2 = 0LL;
  return SHFormatMessageArgAlloc(1024, &unk_180645740, 0, 0, a2, a1);
}

/*
 * XREFs of ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z @ 0x1800CACA0
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1804BB704 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     SHFormatMessageArgAlloc @ 0x1800CB778 (SHFormatMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SetElementPropertyPath(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbx
  struct DirectUI::Value *String; // rbx
  unsigned int v7; // edi
  HLOCAL hMem; // [rsp+38h] [rbp-30h] BYREF

  v3 = a3;
  if ( a3 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    if ( COperationStatusService::s_fIsRTL )
    {
      hMem = 0LL;
      if ( (int)SHFormatMessageArgAlloc(1024LL, &unk_180645740, 0LL, 0LL, &hMem, v3) >= 0 )
        v3 = (const unsigned __int16 *)hMem;
    }
    String = DirectUI::Value::CreateString(v3, 0LL);
    LocalFree(hMem);
  }
  else
  {
    String = DirectUI::Value::CreateString(&pszStart, 0LL);
  }
  v7 = DirectUI::Element::SetValue(a1, a2, 1, String);
  if ( String )
    DirectUI::Value::Release(String);
  return v7;
}

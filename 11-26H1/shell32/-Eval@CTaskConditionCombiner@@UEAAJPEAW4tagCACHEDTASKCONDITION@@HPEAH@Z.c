/*
 * XREFs of ?Eval@CTaskConditionCombiner@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x180402ED0
 * Callers:
 *     ?Eval@CTaskConditionCombiner@@WBA@EAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x180402F60 (-Eval@CTaskConditionCombiner@@WBA@EAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x1800724D0 (DPA_EnumCallback.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CTaskConditionCombiner::Eval(
        CTaskConditionCombiner *this,
        enum tagCACHEDTASKCONDITION *a2,
        __int64 a3,
        int *a4)
{
  struct _DPA *v5; // rcx
  BOOL v7; // eax
  int pData; // [rsp+20h] [rbp-28h] BYREF
  BOOL v10; // [rsp+24h] [rbp-24h]
  unsigned int v11; // [rsp+28h] [rbp-20h]

  pData = *((_DWORD *)this + 6);
  v5 = (struct _DPA *)*((_QWORD *)this + 4);
  v10 = pData;
  v11 = 0;
  DPA_EnumCallback(v5, CTaskConditionCombiner::s_DPAEvalConditionCB, &pData);
  if ( *((_DWORD *)this + 3) )
    v7 = !v10;
  else
    v7 = v10;
  *a4 = v7;
  return v11;
}

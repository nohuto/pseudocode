/*
 * XREFs of WindowMargins::CWindowMarginProp::GetOverrideMargins
 * Callers:
 *     WindowMargins::CWindowMarginProp::CalculateWindowMargins
 * Callees:
 *     _lambda_eeef72b4b24c806838652c8dfe68f68f_::operator()
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall WindowMargins::CWindowMarginProp::GetOverrideMargins(
        __int64 a1,
        __int64 a2,
        INT a3,
        int a4,
        __int16 *a5)
{
  __int64 v5; // r10
  __int16 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // r14d
  char v14; // di
  char v15; // bl
  __int64 UserSessionState; // rax
  __int16 v17; // r11
  __int64 v18; // rax
  __m128i v19; // xmm1
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int16 v22; // r11

  v5 = *(_QWORD *)(a2 + 40);
  if ( (*(_BYTE *)(v5 + 234) & 2) == 0 || a4 == 1 && (*(_BYTE *)(v5 + 31) & 0x21) != 0 )
  {
    return 0;
  }
  *a5 = EngMulDiv(*(__int16 *)(a1 + 52), a3, *(_DWORD *)(a1 + 40));
  a5[1] = EngMulDiv(*(__int16 *)(a1 + 54), a3, *(_DWORD *)(a1 + 40));
  a5[2] = EngMulDiv(*(__int16 *)(a1 + 56), a3, *(_DWORD *)(a1 + 40));
  v9 = a5 + 3;
  a5[3] = EngMulDiv(*(__int16 *)(a1 + 58), a3, *(_DWORD *)(a1 + 40));
  v13 = *(_DWORD *)(a1 + 40);
  if ( a3 != v13 )
  {
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100000) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v15 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
       && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v14 || v15 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11, v12);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(UserSessionState + 70528),
        5u,
        0x15u,
        0x1Au,
        (GUID *)&WPP_bb1fa0f478fe3b786470849ba966d605_Traceguids,
        v13,
        a3);
    }
    v9 = a5 + 3;
  }
  v17 = EngMulDiv(1, a3, 96);
  v18 = *(_QWORD *)(a2 + 40);
  v19 = *(__m128i *)(v18 + 88);
  lambda_eeef72b4b24c806838652c8dfe68f68f_::operator()(
    v20,
    a5,
    a5 + 1,
    *(_DWORD *)(v18 + 96) - 2 * v17 - _mm_cvtsi128_si32(v19));
  v21 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v19, 4));
  lambda_eeef72b4b24c806838652c8dfe68f68f_::operator()(
    v21,
    a5 + 2,
    v9,
    _mm_cvtsi128_si32(_mm_srli_si128(v19, 12)) - v22 - v21);
  return 1;
}

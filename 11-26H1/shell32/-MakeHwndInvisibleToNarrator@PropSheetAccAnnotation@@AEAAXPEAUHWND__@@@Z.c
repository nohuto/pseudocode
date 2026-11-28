/*
 * XREFs of ?MakeHwndInvisibleToNarrator@PropSheetAccAnnotation@@AEAAXPEAUHWND__@@@Z @ 0x18024F22C
 * Callers:
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180250120 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PropSheetAccAnnotation::MakeHwndInvisibleToNarrator(PropSheetAccAnnotation *this, HWND a2)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  int v8[4]; // [rsp+40h] [rbp+7h] BYREF
  VARIANTARG v9; // [rsp+50h] [rbp+17h] BYREF
  VARIANTARG pvarg; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  if ( *(_QWORD *)this )
  {
    VariantInit(&pvarg);
    pvarg.vt = 11;
    pvarg.iVal = 0;
    v4 = *(_QWORD *)this;
    v9 = pvarg;
    *(GUID *)v8 = IsControlElement_Property_GUID;
    v5 = (*(__int64 (__fastcall **)(__int64, HWND, __int64, _QWORD, int *, VARIANTARG *))(*(_QWORD *)v4 + 48LL))(
           v4,
           a2,
           4294967292LL,
           0LL,
           v8,
           &v9);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4E,
        (int)"shell\\inc\\PropSheetAccHelpers.h",
        (const char *)(unsigned int)v5);
    v6 = *(_QWORD *)this;
    v9 = pvarg;
    *(GUID *)v8 = IsContentElement_Property_GUID;
    v7 = (*(__int64 (__fastcall **)(__int64, HWND, __int64, _QWORD, int *, VARIANTARG *))(*(_QWORD *)v6 + 48LL))(
           v6,
           a2,
           4294967292LL,
           0LL,
           v8,
           &v9);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x50,
        (int)"shell\\inc\\PropSheetAccHelpers.h",
        (const char *)(unsigned int)v7);
    VariantClear(&pvarg);
  }
}

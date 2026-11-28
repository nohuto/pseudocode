/*
 * XREFs of ?GetSummaryViewLayout@CPickerSummaryViewProvider@@UEAAJPEAW4SUMMARY_VIEW_LAYOUT@@@Z @ 0x1802C9870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CPickerSummaryViewProvider::GetSummaryViewLayout(
        CPickerSummaryViewProvider *this,
        enum SUMMARY_VIEW_LAYOUT *a2)
{
  int v3; // r9d
  _BYTE v5[24]; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)a2 = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 4) + 64LL))(*((_QWORD *)this + 4), v5);
  if ( v3 >= 0 && (unsigned int)operator==((__int64)v5, (__int64)&PKEY_DateModified) )
    *(_DWORD *)a2 = 0;
  return (unsigned int)v3;
}

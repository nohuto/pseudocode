/*
 * XREFs of ?SetInitialKeyFocus@PermissionsUI@@QEAAXXZ @ 0x18059F500
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_37607cd160d5b3b46072a7e623e7599d_@@@CSafeElementProxy@@UEAAXXZ @ 0x18059FB70 (-DoInvoke@-$InvokeHelper@V_lambda_37607cd160d5b3b46072a7e623e7599d_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall PermissionsUI::SetInitialKeyFocus(PermissionsUI *this)
{
  __int64 v2; // rax
  _BYTE v3[40]; // [rsp+30h] [rbp-28h] BYREF

  DirectUI::NavReference::Init((DirectUI::NavReference *)v3, this, 0LL);
  v2 = (*(__int64 (__fastcall **)(PermissionsUI *, _QWORD, __int64, _BYTE *, int))(*(_QWORD *)this + 152LL))(
         this,
         0LL,
         11LL,
         v3,
         1);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 168LL))(v2);
}

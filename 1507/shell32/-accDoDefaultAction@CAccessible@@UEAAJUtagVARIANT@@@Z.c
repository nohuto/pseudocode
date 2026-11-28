/*
 * XREFs of ?accDoDefaultAction@CAccessible@@UEAAJUtagVARIANT@@@Z @ 0x180544610
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAccessible::accDoDefaultAction(CAccessible *this, struct tagVARIANT *a2)
{
  __int128 v2; // xmm1
  int v3; // eax
  IRecordInfo *pRecInfo; // xmm0_8
  int v5; // eax
  int v6; // eax
  __int64 v8; // rdi
  __int64 *v9; // rdi
  __int64 v10; // rax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-48h] BYREF
  IRecordInfo *v12; // [rsp+30h] [rbp-38h]
  DWORD Status[4]; // [rsp+40h] [rbp-28h] BYREF
  IRecordInfo *v14; // [rsp+50h] [rbp-18h]

  v2 = *(_OWORD *)&a2->vt;
  v3 = (*((_DWORD *)this + 32) >> 1) & 7;
  *(_OWORD *)Status = *(_OWORD *)&a2->vt;
  pRecInfo = a2->pRecInfo;
  v14 = pRecInfo;
  v5 = v3 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 2 && SendMessageW(*(HWND *)(*((_QWORD *)this + 13) + 16LL), 0x45Eu, *((int *)this + 29), 320LL) )
        return 0LL;
    }
    else
    {
      v8 = *((_QWORD *)this + 11);
      if ( v8 )
        return (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v8 + 64LL))(v8, Status);
    }
    return 2147614723LL;
  }
  v9 = (__int64 *)*((_QWORD *)this + 5);
  if ( !v9 )
    return 2147614723LL;
  v10 = *v9;
  *(_OWORD *)SecuritySet = v2;
  v12 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, BOOL *))(v10 + 200))(v9, SecuritySet);
}

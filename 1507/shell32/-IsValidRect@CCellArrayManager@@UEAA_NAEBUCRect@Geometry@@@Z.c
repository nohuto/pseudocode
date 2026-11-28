/*
 * XREFs of ?IsValidRect@CCellArrayManager@@UEAA_NAEBUCRect@Geometry@@@Z @ 0x1805D16A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

char __fastcall CCellArrayManager::IsValidRect(CCellArrayManager *this, const struct Geometry::CRect *a2)
{
  char v2; // di
  int v3; // r8d
  __int64 v5; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]
  int v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+3Ch] [rbp+14h]

  v2 = 1;
  v3 = *((_DWORD *)a2 + 3);
  v9 = *((_DWORD *)a2 + 2) - 1;
  v7 = *(_DWORD *)a2;
  v8 = *((_DWORD *)a2 + 1);
  v5 = *(_QWORD *)this;
  v10 = v3 - 1;
  if ( !(*(unsigned __int8 (__fastcall **)(CCellArrayManager *, int *))(v5 + 72))(this, &v7)
    || !(*(unsigned __int8 (__fastcall **)(CCellArrayManager *, int *))(*(_QWORD *)this + 72LL))(this, &v9) )
  {
    return 0;
  }
  return v2;
}

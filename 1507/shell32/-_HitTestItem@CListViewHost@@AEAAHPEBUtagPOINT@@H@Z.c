/*
 * XREFs of ?_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z @ 0x180420920
 * Callers:
 *     ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z @ 0x18041D500 (-HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z.c)
 *     ?HitTestItem@CListViewHost@@UEAAJUtagPOINT@@PEAH@Z @ 0x18041D560 (-HitTestItem@CListViewHost@@UEAAJUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_HitTestItem(HWND *this, const struct tagPOINT *a2, int a3)
{
  HWND v7; // rdi
  unsigned int v8; // edx
  int v9; // ecx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h]
  unsigned int v12; // [rsp+2Ch] [rbp-2Ch]

  if ( !IsWindowVisible(this[33]) )
    return 0xFFFFFFFFLL;
  v7 = this[38];
  *(struct tagPOINT *)SecuritySet = *a2;
  (*(void (__fastcall **)(HWND, BOOL *))(*(_QWORD *)v7 + 472LL))(v7, SecuritySet);
  if ( (v11 & 0xF3000000) != 0 )
  {
    return (unsigned int)-1;
  }
  else
  {
    v8 = v12;
    if ( v12 != -1 && a3 )
    {
      v9 = *((_DWORD *)this + 90);
      if ( v9 == 6 && (v11 & 0x80u) != 0 || (v11 & 0x180) != 0 )
      {
        return (unsigned int)-1;
      }
      else if ( (unsigned int)(v9 - 3) <= 1 && (v11 & 0x600) != 0 )
      {
        return (unsigned int)-1;
      }
    }
  }
  return v8;
}

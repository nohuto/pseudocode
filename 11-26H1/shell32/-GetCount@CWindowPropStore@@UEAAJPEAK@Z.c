/*
 * XREFs of ?GetCount@CWindowPropStore@@UEAAJPEAK@Z @ 0x180191330
 * Callers:
 *     ?GetAt@CWindowPropStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x180191290 (-GetAt@CWindowPropStore@@UEAAJKPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::GetCount(CWindowPropStore *this, unsigned int *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  int v4; // ebp
  __int64 v6; // rbx
  _DWORD *v8; // rax
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  v4 = 0;
  *a2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v6 = *((_QWORD *)this + 6);
  LeaveCriticalSection(v2);
  if ( v6 )
    goto LABEL_8;
  v4 = -2147467259;
  lParam = (LPARAM)DSA_Create(20, 8);
  if ( lParam )
  {
    if ( EnumPropsExW(*((HWND *)this + 3), (PROPENUMPROCEXW)CWindowPropStore::s_PropEnumProcEx, (LPARAM)&lParam) == 1 )
    {
      EnterCriticalSection(v2);
      if ( !*((_QWORD *)this + 6) )
      {
        *((_QWORD *)this + 6) = lParam;
        lParam = 0LL;
      }
      LeaveCriticalSection(v2);
      v4 = 0;
    }
    if ( lParam )
      DSA_Destroy((HDSA)lParam);
    if ( v4 >= 0 )
    {
LABEL_8:
      EnterCriticalSection(v2);
      v8 = (_DWORD *)*((_QWORD *)this + 6);
      if ( v8 )
        LODWORD(v8) = *v8;
      *a2 = (unsigned int)v8;
      LeaveCriticalSection(v2);
    }
  }
  return (unsigned int)v4;
}

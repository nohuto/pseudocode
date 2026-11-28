/*
 * XREFs of ?GetCount@CWindowPropStore@@UEAAJPEAK@Z @ 0x1802986F0
 * Callers:
 *     ?GetAt@CWindowPropStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x180298670 (-GetAt@CWindowPropStore@@UEAAJKPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180077E44 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x1800EEE38 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::GetCount(CWindowPropStore *this, unsigned int *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  unsigned int v4; // edi
  int v6; // r14d
  BOOL v7; // ebx
  unsigned int *v8; // rax
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  v4 = 0;
  *a2 = 0;
  v6 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v7 = *((_QWORD *)this + 6) != 0LL;
  LeaveCriticalSection(v2);
  if ( v7 )
    goto LABEL_8;
  lParam = 0LL;
  v6 = -2147467259;
  if ( CDSA_Base<tagITEM_CHANGE_RECORD>::Create((HDSA *)&lParam, 8) )
  {
    if ( EnumPropsExW(*((HWND *)this + 3), CWindowPropStore::s_PropEnumProcEx, (LPARAM)&lParam) == 1 )
    {
      EnterCriticalSection(v2);
      if ( !*((_QWORD *)this + 6) )
      {
        *((_QWORD *)this + 6) = lParam;
        lParam = 0LL;
      }
      LeaveCriticalSection(v2);
      v6 = 0;
    }
    CDSA_Base<_tagpropertykey>::Destroy((struct _DSA **)&lParam);
    if ( v6 >= 0 )
    {
LABEL_8:
      EnterCriticalSection(v2);
      v8 = (unsigned int *)*((_QWORD *)this + 6);
      if ( v8 )
        v4 = *v8;
      *a2 = v4;
      LeaveCriticalSection(v2);
    }
  }
  return (unsigned int)v6;
}

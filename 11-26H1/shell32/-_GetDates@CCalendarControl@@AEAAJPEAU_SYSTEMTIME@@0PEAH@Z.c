/*
 * XREFs of ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x180441BF8
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180441DCC (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x180441EAC (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 *     ?v_Commit@CCalendarControl@@EEAAXXZ @ 0x180442790 (-v_Commit@CCalendarControl@@EEAAXXZ.c)
 *     ?v_IsModified@CCalendarControl@@EEAAHXZ @ 0x180442E30 (-v_IsModified@CCalendarControl@@EEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCalendarControl::_GetDates(
        CCalendarControl *this,
        struct _SYSTEMTIME *a2,
        struct _SYSTEMTIME *a3,
        int *a4)
{
  int v4; // ebp
  bool v5; // cf
  bool v6; // zf
  HWND v8; // rcx
  unsigned int v12; // edi
  int v13; // ecx
  int v14; // eax
  struct _SYSTEMTIME v15; // xmm0
  struct _SYSTEMTIME v16; // xmm0
  WORD v17; // dx
  int v18; // r8d
  __int64 v19; // xmm1_8
  WORD v20; // r9
  _OWORD lParam[2]; // [rsp+20h] [rbp-68h] BYREF

  v4 = 0;
  v5 = *((_DWORD *)this + 34) == 0;
  v6 = *((_DWORD *)this + 34) == 1;
  v8 = (HWND)*((_QWORD *)this + 15);
  v12 = -2147467259;
  if ( !v5 && !v6 )
  {
    memset(lParam, 0, sizeof(lParam));
    if ( v8 )
    {
      if ( !SendMessageW(v8, 0x1005u, 0LL, (LPARAM)lParam) )
        goto LABEL_29;
      v16 = (struct _SYSTEMTIME)lParam[1];
      v17 = HIWORD(lParam[0]);
      v18 = *(_DWORD *)((char *)lParam + 10);
      v19 = *(_QWORD *)((char *)lParam + 2);
      v20 = lParam[0];
    }
    else
    {
      if ( !*((_DWORD *)this + 82) )
        goto LABEL_29;
      v20 = *((_WORD *)this + 168);
      v19 = *(_QWORD *)((char *)this + 338);
      v18 = *(_DWORD *)((char *)this + 346);
      v17 = *((_WORD *)this + 175);
      v16 = *(struct _SYSTEMTIME *)((char *)this + (*((_DWORD *)this + 83) != 0 ? 0x10 : 0) + 336);
    }
    *(_QWORD *)&a2->wMonth = v19;
    *(_DWORD *)&a2->wMinute = v18;
    a2->wMilliseconds = v17;
    a2->wYear = v20;
    if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
    {
      *(_QWORD *)&a2->wHour = 0LL;
      v4 = 1;
    }
    v12 = 0;
    if ( a3 )
    {
      *a3 = v16;
      if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
      {
        *(_DWORD *)&a3->wHour = 3866647;
        *(_DWORD *)&a3->wSecond = 65470523;
      }
    }
    goto LABEL_29;
  }
  if ( !v8 )
  {
    if ( !*((_DWORD *)this + 82) )
      goto LABEL_29;
    *a2 = *((struct _SYSTEMTIME *)this + 21);
    goto LABEL_10;
  }
  v13 = SendMessageW(v8, 0x1001u, 0LL, (LPARAM)a2);
  if ( !v13 )
  {
LABEL_10:
    v12 = 0;
LABEL_11:
    if ( a3 )
    {
      if ( *((_DWORD *)this + 24) || !*((_DWORD *)this + 83) )
        v15 = *a2;
      else
        v15 = (struct _SYSTEMTIME)*((_OWORD *)this + 22);
      *a3 = v15;
    }
    goto LABEL_29;
  }
  v14 = 1;
  if ( v13 != 1 )
    v14 = -2147467259;
  v12 = v14;
  if ( v13 == 1 )
    goto LABEL_11;
LABEL_29:
  if ( a4 )
    *a4 = v4;
  return v12;
}

/*
 * XREFs of ?HitTestDDT@CSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x18053CDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSFToolbar::HitTestDDT(
        CSFToolbar *this,
        int a2,
        struct tagPOINT *a3,
        unsigned __int64 *a4,
        unsigned int *a5)
{
  int v8; // edx
  int v10; // ebx
  unsigned int v11; // eax
  int v12; // r14d
  bool v13; // zf
  LPARAM lParam; // [rsp+20h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-18h] BYREF

  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        return 2147942487LL;
      v10 = -32767;
      lParam = 4294934529LL;
      goto LABEL_19;
    }
    v11 = 0;
    if ( *((int *)this + 61) >= 0 )
      v11 = 2;
    v10 = -32767;
    *a5 = v11;
    v12 = -32767;
    if ( (unsigned int)SendMessageW(*((HWND *)this + 27), 0x451u, (WPARAM)a3, (LPARAM)&lParam) )
      goto LABEL_17;
    if ( (lParam & 0x200000000LL) == 0 )
    {
      v12 = lParam;
      v13 = (_DWORD)lParam == *((_DWORD *)this + 61);
      LODWORD(lParam) = -32767;
      if ( v13 )
        v12 = -32768;
      *a5 = 0;
      goto LABEL_18;
    }
    GetClientRect(*((HWND *)this + 27), &Rect);
    if ( PtInRect(&Rect, *a3) )
    {
LABEL_17:
      v10 = lParam;
    }
    else
    {
      if ( !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 144LL))((char *)this - 16) )
      {
        v12 = -32765;
        *a5 = 0;
      }
      v10 = -1;
      LODWORD(lParam) = -1;
    }
LABEL_18:
    *a4 = v12;
LABEL_19:
    if ( __PAIR64__(HIDWORD(lParam), v10) != *(_QWORD *)((char *)this + 236) )
    {
      if ( a3 )
        *(_QWORD *)((char *)this + 236) = lParam;
      if ( (*((_BYTE *)this + 344) & 0x20) != 0 || *((int *)this + 61) >= 0 )
        SendMessageW(*((HWND *)this + 27), 0x450u, 0LL, (LPARAM)&lParam);
    }
  }
  return 0LL;
}

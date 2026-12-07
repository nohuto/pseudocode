/*
 * XREFs of ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ
 * Callers:
 *     ?OnNotify@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z
 * Callees:
 *     ?_SetStateFromSelectedItem@CLocalRecycleBinPropDlg@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

void __fastcall CLocalRecycleBinPropDlg::_OnApply(CLocalRecycleBinPropDlg *this)
{
  HWND v2; // rcx
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  int *Ptr; // rbx
  __int64 v7; // rax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v8; // [rsp+20h] [rbp-38h] BYREF

  v2 = (HWND)*((_QWORD *)this + 1);
  memset(&v8, 0, sizeof(v8));
  *(_DWORD *)&v8 = IsDlgButtonChecked(v2, 1005) != 0 ? 0 : 4;
  SHGetSetSettings(&v8, 0x8000u, 1);
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)*((_QWORD *)this + 7);
    v5 = v4 ? *(_DWORD *)v4 : 0;
    if ( i >= v5 )
    {
      break;
    }
    Ptr = (int *)DPA_GetPtr(v4, i);
    v7 = Ptr[4];
    if ( Ptr[6] != (_DWORD)v7 )
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)Ptr + 184LL))(*(_QWORD *)Ptr, v7 << 20) < 0 )
      {
        Ptr[4] = Ptr[6];
      }
      else
      {
        Ptr[6] = Ptr[4];
      }
    }
    if ( Ptr[7] != Ptr[5] )
    {
      if ( (*(int (__fastcall **)(_QWORD))(**(_QWORD **)Ptr + 200LL))(*(_QWORD *)Ptr) < 0 )
      {
        Ptr[5] = Ptr[7];
      }
      else
      {
        Ptr[7] = Ptr[5];
      }
    }
  }
  CLocalRecycleBinPropDlg::_SetStateFromSelectedItem((HWND *)this);
}

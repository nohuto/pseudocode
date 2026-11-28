/*
 * XREFs of ?_OnTimer@CUserEventTimer@@AEAAXXZ @ 0x1803E70C8
 * Callers:
 *     ?s_WndProc@CUserEventTimer@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803E73B0 (-s_WndProc@CUserEventTimer@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CUserEventTimer::_OnTimer(CUserEventTimer *this)
{
  signed int v2; // ebx
  unsigned int *v3; // rcx
  unsigned int v4; // ebp
  float v5; // xmm1_4
  unsigned int *Ptr; // rax
  unsigned int *v7; // rdi
  WPARAM v9; // r8
  HWND v10; // rcx
  __int64 v11; // rdx
  tagLASTINPUTINFO plii; // [rsp+28h] [rbp-50h] BYREF

  if ( *((_QWORD *)this + 2) )
  {
    plii = (tagLASTINPUTINFO)8LL;
    v2 = -1;
    if ( GetLastInputInfo(&plii) )
    {
      if ( plii.dwTime >= *((_DWORD *)this + 10) )
        v2 = plii.dwTime - *((_DWORD *)this + 10);
      else
        v2 = 0;
    }
    v3 = (unsigned int *)*((_QWORD *)this + 2);
    if ( v3 )
    {
      v4 = *v3;
      v5 = (float)*((int *)this + 11);
      while ( (--v4 & 0x80000000) == 0 )
      {
        Ptr = (unsigned int *)DPA_GetPtr(*((HDPA *)this + 2), v4);
        v7 = Ptr;
        if ( v2
          && (v2 == -1 || (!Ptr[8] || v2 > (int)(float)(v5 * 0.89999998)) && v2 <= (int)(float)(v5 * 1.01))
          && Ptr[5]-- == 1 )
        {
          v9 = Ptr[4];
          v10 = *(HWND *)Ptr;
          v11 = Ptr[3];
          Ptr[5] = Ptr[4] / *((_DWORD *)this + 11);
          if ( v10 )
            PostMessageW(v10, Ptr[2], v9, (unsigned int)v11);
          else
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)Ptr + 3) + 24LL))(*((_QWORD *)Ptr + 3), v11);
        }
        v7[8] = 0;
      }
    }
    *((_DWORD *)this + 10) = GetTickCount();
  }
}

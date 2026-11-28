/*
 * XREFs of ?SetOperation@CProgressDialog@@UEAAJW4_SPACTION@@@Z @ 0x18032AAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CProgressDialog::SetOperation(CProgressDialog *this, enum _SPACTION a2)
{
  unsigned int v3; // ebp

  v3 = -2147418113;
  if ( *((_DWORD *)this + 44) )
  {
    v3 = 0;
    if ( a2 != *((_DWORD *)this + 43) )
    {
      if ( a2 )
      {
        *((_DWORD *)this + 43) = a2;
        PostMessageW(*((HWND *)this + 13), 0x8003u, 1uLL, 0LL);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 80LL))(*((_QWORD *)this + 10));
        SendMessageW(*((HWND *)this + 13), 0x800Bu, 0LL, 0LL);
      }
    }
  }
  return v3;
}

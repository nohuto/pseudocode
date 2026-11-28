/*
 * XREFs of ?v_ExpandNow@CMVPEditControl@@EEAAXPEAUHWND__@@H@Z @ 0x1803775A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMVPEditControl::v_ExpandNow(CMVPEditControl *this, HWND a2, int a3)
{
  unsigned int v4; // ecx
  __int64 v5; // rsi

  v4 = *((unsigned __int8 *)this + 705);
  if ( ((v4 >> 1) & 1) != (a3 != 0) )
  {
    v5 = *((_QWORD *)this + 10);
    *((_BYTE *)this + 705) = v4 ^ (v4 ^ (2 * (a3 != 0))) & 2;
    if ( v5 )
    {
      *((_BYTE *)this + 704) |= 0x10u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5);
      if ( (*((_BYTE *)this + 705) & 2) != 0 )
      {
        PostMessageW(
          *((HWND *)this + 43),
          0x401u,
          *((_DWORD *)this + 168) - *((_DWORD *)this + 166),
          *((_DWORD *)this + 169) - *((_DWORD *)this + 167));
      }
      else
      {
        SendMessageW(*((HWND *)this + 44), 0x460u, 1uLL, 0LL);
        SendMessageW(*((HWND *)this + 44), 0xB7u, 0LL, 0LL);
      }
      *((_BYTE *)this + 704) &= ~0x10u;
    }
  }
}

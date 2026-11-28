/*
 * XREFs of ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x1803C47B4
 * Callers:
 *     ?Begin@CProgressDialog@@UEAAJW4_SPACTION@@K@Z @ 0x1803C2F50 (-Begin@CProgressDialog@@UEAAJW4_SPACTION@@K@Z.c)
 *     ?StartProgressDialog@CProgressDialog@@UEAAJPEAUHWND__@@K@Z @ 0x1803C4270 (-StartProgressDialog@CProgressDialog@@UEAAJPEAUHWND__@@K@Z.c)
 *     ?StartProgressDialog@CProgressDialog@@UEAAJPEAUHWND__@@PEAUIUnknown@@KPEBX@Z @ 0x1803C4310 (-StartProgressDialog@CProgressDialog@@UEAAJPEAUHWND__@@PEAUIUnknown@@KPEBX@Z.c)
 * Callees:
 *     ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z @ 0x180177020 (-SetProgress64@CProgressDialog@@UEAAJ_K0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802E242C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CProgressDialog::_BeginAction(CProgressDialog *this, int a2)
{
  int v2; // esi
  char v3; // di
  bool v4; // zf
  IUnknown *v6; // rdx
  LPSTREAM ppStm; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)this + 28) = a2;
  *((_DWORD *)this + 36) = a2 & 0x40;
  v2 = a2 & 0x10;
  *((_DWORD *)this + 39) = v2;
  v3 = a2;
  v4 = *((_QWORD *)this + 13) == 0LL;
  *((_DWORD *)this + 35) = a2 & 4;
  if ( v4 )
  {
    *((_DWORD *)this + 30) = 0;
    *((_DWORD *)this + 76) = GetCurrentThreadId();
    SHCreateThread(CProgressDialog::s_ThreadProc, this, 0x1Cu, CProgressDialog::s_SyncThreadProc);
  }
  if ( *((_QWORD *)this + 13) )
  {
    if ( (*((_BYTE *)this + 116) & 1) != 0 )
    {
      v6 = (IUnknown *)*((_QWORD *)this + 7);
      ppStm = 0LL;
      if ( CoMarshalInterThreadInterfaceInStream(&IID_IUnknown, v6, &ppStm) >= 0
        && !SendMessageW(*((HWND *)this + 13), 0x8008u, 0LL, (LPARAM)ppStm) )
      {
        SafeReleaseMarshalInterface(&ppStm);
      }
    }
    if ( !*((_DWORD *)this + 44) )
    {
      *((_DWORD *)this + 46) = 1;
      if ( ((v3 & 0x20) != 0 || v2)
        && (unsigned int)CProgressDialog::SetProgress64((CProgressDialog *)((char *)this + 8)) == 1 )
      {
        PostMessageW(*((HWND *)this + 13), 0x8007u, 0LL, 0LL);
      }
    }
  }
  return *((_QWORD *)this + 13) == 0LL ? 0x8007000E : 0;
}

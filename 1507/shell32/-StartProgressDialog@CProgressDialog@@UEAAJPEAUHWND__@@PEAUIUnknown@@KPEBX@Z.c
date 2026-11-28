/*
 * XREFs of ?StartProgressDialog@CProgressDialog@@UEAAJPEAUHWND__@@PEAUIUnknown@@KPEBX@Z @ 0x18032AC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x18000BBC8 (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 *     ?Initialize@CProgressDialog@@UEAAJKPEBG0@Z @ 0x18000BFF0 (-Initialize@CProgressDialog@@UEAAJKPEBG0@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall CProgressDialog::StartProgressDialog(
        CProgressDialog *this,
        HWND a2,
        struct IUnknown *a3,
        __int64 a4)
{
  int v4; // eax
  char v5; // si
  int v8; // ebx
  _DWORD v10[6]; // [rsp+30h] [rbp-18h] BYREF

  v4 = dword_180719B08;
  v5 = a4;
  v8 = -2147418113;
  if ( !dword_180719B08 )
  {
    v10[0] = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      L"DisableProgress",
      a4,
      v10);
    if ( v10[0] )
    {
      dword_180719B08 = 1;
      return 0;
    }
    v4 = 2;
    dword_180719B08 = 2;
  }
  if ( v4 == 1 )
    return 0;
  if ( !*((_DWORD *)this + 42) )
  {
    v8 = 0;
    if ( !*((_DWORD *)this + 44) )
    {
      v8 = CProgressDialog::Initialize((CProgressDialog *)((char *)this + 24), v5 & 9, 0LL, 0LL);
      if ( v8 >= 0 )
      {
        *((_QWORD *)this + 11) = a2;
        *((_DWORD *)this + 33) = v5 & 4;
        return (unsigned int)CProgressDialog::_BeginAction((CProgressDialog *)((char *)this - 8), v5 & 0x7F);
      }
    }
  }
  return (unsigned int)v8;
}

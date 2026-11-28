/*
 * XREFs of ?Begin@CProgressDialog@@UEAAJW4_SPACTION@@K@Z @ 0x1803C2F50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetTitle@CProgressDialog@@UEAAJPEBG@Z @ 0x1803C4220 (-SetTitle@CProgressDialog@@UEAAJPEBG@Z.c)
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x1803C47B4 (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 */

int __fastcall CProgressDialog::Begin(CProgressDialog *this, enum _SPACTION a2, unsigned int a3)
{
  __int64 v4; // rdi
  int result; // eax
  UINT v7; // edx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-A8h] BYREF

  v4 = a2;
  if ( *((_DWORD *)this + 36) || !*((_DWORD *)this + 35) || *((_DWORD *)this + 34) )
    return -2147467259;
  if ( !*((_QWORD *)this + 7) )
    IUnknown_GetWindow(*((IUnknown **)this + 2), (HWND *)this + 7);
  result = CProgressDialog::_BeginAction((CProgressDialog *)((char *)this - 40), a3);
  if ( result >= 0 )
  {
    *((_DWORD *)this + 33) = v4;
    if ( !*((_QWORD *)this + 25) )
    {
      v7 = dword_180671138[3 * v4];
      if ( v7 != -1 )
      {
        LoadStringW(g_hinst, v7, Buffer, 64);
        return CProgressDialog::SetTitle((CProgressDialog *)((char *)this - 32), Buffer);
      }
    }
  }
  return result;
}

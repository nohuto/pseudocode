/*
 * XREFs of ?UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z @ 0x18032AF00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x18032C7D8 (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 *     Template_xxxxxx @ 0x18032D074 (Template_xxxxxx.c)
 */

__int64 __fastcall CProgressDialog::UpdateProgress(
        CProgressDialog *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7)
{
  int v10; // edi
  int v11; // eax
  _QWORD *v12; // rbx
  __int64 v15; // [rsp+48h] [rbp-50h] BYREF

  v10 = -2147418113;
  if ( *((_DWORD *)this + 44) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_xxxxxx((_DWORD)this, a2, a2, a3, a4, a5, a6, a7);
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 10) + 24LL))(
            *((_QWORD *)this + 10),
            a2,
            a3);
    v10 = v11;
    if ( !*((_DWORD *)this + 50) && a3 )
      *((_DWORD *)this + 50) = 1;
    if ( v11 >= 0 )
    {
      if ( *((_QWORD *)this + 13) )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 10) + 48LL))(
                *((_QWORD *)this + 10),
                &v15);
        if ( v10 >= 0 && (unsigned __int64)(v15 - *((_QWORD *)this + 37)) > 0xFA )
        {
          *((_QWORD *)this + 37) = v15;
          v12 = DirectUI::HAllocAndZero((DirectUI *)0x20);
          if ( v12 )
          {
            *v12 = a4;
            v12[1] = a5;
            v12[2] = a6;
            v12[3] = a7;
            if ( !PostMessageW(*((HWND *)this + 13), 0x8002u, 0LL, (LPARAM)v12) )
              CZeroInitNew::operator delete(v12);
          }
          CProgressDialog::_UpdateItemName(this);
        }
      }
    }
  }
  return (unsigned int)v10;
}

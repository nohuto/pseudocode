/*
 * XREFs of ?UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z @ 0x1801AD180
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_UpdateItemName@CProgressDialog@@AEAAJXZ @ 0x1803C684C (-_UpdateItemName@CProgressDialog@@AEAAJXZ.c)
 *     McTemplateU0xxxxxx_EtwEventWriteTransfer @ 0x1803C7308 (McTemplateU0xxxxxx_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v11; // esi
  int v12; // eax
  __int64 v13; // rcx
  _QWORD *v15; // rax
  void *v16; // rdi
  __int64 v17; // [rsp+40h] [rbp-48h] BYREF

  v11 = -2147418113;
  if ( *((_DWORD *)this + 44) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0xxxxxx_EtwEventWriteTransfer((_DWORD)this, a2, a2, a3, a4, a5, a6, a7);
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 10) + 24LL))(
            *((_QWORD *)this + 10),
            a2,
            a3);
    v11 = v12;
    if ( !*((_DWORD *)this + 50) && a3 )
      *((_DWORD *)this + 50) = 1;
    if ( v12 >= 0 )
    {
      if ( *((_QWORD *)this + 13) )
      {
        v13 = *((_QWORD *)this + 10);
        v17 = 0LL;
        v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, &v17);
        if ( v11 >= 0 && (unsigned __int64)(v17 - *((_QWORD *)this + 37)) > 0xFA )
        {
          *((_QWORD *)this + 37) = v17;
          v15 = operator new(0x20uLL);
          v16 = v15;
          if ( v15 )
          {
            *v15 = a4;
            v15[1] = a5;
            v15[2] = a6;
            v15[3] = a7;
            if ( !PostMessageW(*((HWND *)this + 13), 0x8002u, 0LL, (LPARAM)v15) )
              operator delete(v16, (const struct std::nothrow_t *)0x20);
          }
          CProgressDialog::_UpdateItemName(this);
        }
      }
    }
  }
  return (unsigned int)v11;
}

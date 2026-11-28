/*
 * XREFs of sub_1800C17F8 @ 0x1800C17F8
 * Callers:
 *     TBCRegisterObjectParam @ 0x1800C1BC4 (TBCRegisterObjectParam.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CThreadBindCtx@@UEAAKXZ @ 0x1800C1DF0 (-Release@CThreadBindCtx@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C17F8(int a1, CThreadBindCtx **a2)
{
  HRESULT v4; // ebp
  DWORD *v5; // rax
  volatile signed __int32 *Value; // rax
  CThreadBindCtx *v7; // rax
  CThreadBindCtx *v8; // rsi
  LPBC v9; // rdi
  DWORD *v10; // rax
  LPBC ppbc; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = -2147418113;
  if ( *(_DWORD *)Global_WindowsStorage_dwThreadBindCtx() != -1 )
  {
    v5 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
    Value = (volatile signed __int32 *)TlsGetValue(*v5);
    if ( Value )
    {
      _InterlockedIncrement(Value + 2);
      *a2 = (CThreadBindCtx *)Value;
      return 0;
    }
    else if ( a1 )
    {
      v4 = CreateBindCtx(0, &ppbc);
      if ( v4 >= 0 )
      {
        v4 = -2147024882;
        v7 = (CThreadBindCtx *)DirectUI::HAllocAndZero((DirectUI *)0x18);
        v8 = v7;
        if ( v7 )
        {
          v9 = ppbc;
          *(_QWORD *)v7 = &CThreadBindCtx::`vftable';
          *((_DWORD *)v7 + 2) = 1;
          *((_QWORD *)v7 + 2) = v9;
          ((void (__fastcall *)(LPBC))v9->lpVtbl->AddRef)(v9);
        }
        else
        {
          v8 = 0LL;
        }
        if ( v8 )
        {
          v10 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
          if ( TlsSetValue(*v10, v8) )
          {
            *a2 = v8;
            v4 = 0;
          }
          else
          {
            CThreadBindCtx::Release(v8);
          }
        }
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
    }
  }
  return (unsigned int)v4;
}

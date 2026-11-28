/*
 * XREFs of ?OnBurnUpdate@CCDBurn@@QEAAJPEAUIDispatch@@0@Z @ 0x1801F3804
 * Callers:
 *     ?Update@CBurnEventHandler@@UEAAJPEAUIDispatch@@0@Z @ 0x1801F4760 (-Update@CBurnEventHandler@@UEAAJPEAUIDispatch@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x1801FE284 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x1801FE2C4 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x1801FE330 (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 */

__int64 __fastcall CCDBurn::OnBurnUpdate(CCDBurn *this, struct IDispatch *a2, struct IDispatch *a3)
{
  unsigned int v3; // r15d
  int v5; // edx
  int v6; // eax
  int v7; // r8d
  int v8; // ebx
  int v9; // esi
  int v10; // edi
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  int v13; // [rsp+28h] [rbp-18h] BYREF
  int v14; // [rsp+2Ch] [rbp-14h] BYREF

  v3 = 0;
  v12 = 0LL;
  if ( *((_DWORD *)this + 178) )
  {
    if ( !a2 )
      return v3;
    ((void (__fastcall *)(struct IDispatch *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
      &v12);
    if ( !v12 )
      return v3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 336LL))(v12);
    v5 = 0;
LABEL_24:
    CCDBurn::_SetTimeRemaining(this, v5);
    goto LABEL_26;
  }
  if ( !a3 )
    return v3;
  ((void (__fastcall *)(struct IDispatch *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
    a3,
    &GUID_2735413d_7f64_5b0f_8f00_5d77afbe261e,
    &v12);
  if ( !v12 )
    return v3;
  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 136LL))(v12, &v14);
  if ( (v3 & 0x80000000) == 0 && v14 >= 0 )
  {
    if ( v14 > 3 )
    {
      if ( v14 != 4 )
      {
        if ( v14 == 5 )
        {
          if ( *((_DWORD *)this + 194) != 5 )
          {
            CCDBurn::_SetStatus(this, 0x311Du);
            CCDBurn::_SetProgress(this, 0x3B6u);
            *((_DWORD *)this + 194) = 5;
          }
        }
        else if ( v14 == 6 && *((_DWORD *)this + 194) != 6 )
        {
          CCDBurn::_SetStatus(this, 0x311Eu);
          CCDBurn::_SetProgress(this, 0x3E8u);
          CCDBurn::_SetTimeRemaining(this, 0);
          *((_DWORD *)this + 194) = 6;
        }
        goto LABEL_26;
      }
      CCDBurn::_SetStatus(this, 0x311Bu);
      if ( *((_DWORD *)this + 194) != 4 )
      {
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 128LL))(v12, (char *)this + 780);
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 64LL))(v12, (char *)this + 784);
        *((_DWORD *)this + 196) -= *((_DWORD *)this + 197);
        *((_DWORD *)this + 194) = 4;
      }
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 80LL))(v12, &v13);
      v6 = *((_DWORD *)this + 197);
      if ( v13 < v6 )
        goto LABEL_26;
      v7 = *((_DWORD *)this + 196);
      v8 = v13 - v6;
      v9 = 0;
      v10 = 1;
      if ( v7 > 0 && v8 <= v7 )
      {
        v9 = MulDiv(v8, 900, v7);
        v10 = MulDiv(*((_DWORD *)this + 196) - v8, *((_DWORD *)this + 195), *((_DWORD *)this + 196)) + 1;
      }
      CCDBurn::_SetProgress(this, v9 + 50);
      v5 = v10;
      goto LABEL_24;
    }
    *((_DWORD *)this + 194) = v14;
  }
LABEL_26:
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return v3;
}

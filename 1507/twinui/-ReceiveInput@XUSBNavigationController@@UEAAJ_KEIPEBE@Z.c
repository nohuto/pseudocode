/*
 * XREFs of ?ReceiveInput@XUSBNavigationController@@UEAAJ_KEIPEBE@Z @ 0x18026E410
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XUSBNavigationController::ReceiveInput(
        XUSBNavigationController *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        const unsigned __int8 *a5)
{
  int v6; // eax
  unsigned int v7; // ebx
  char v9; // bl
  int v10[16]; // [rsp+30h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, const unsigned __int8 *, int *))(**((_QWORD **)this + 3)
                                                                                          + 72LL))(
         *((_QWORD *)this + 3),
         a2,
         a4,
         a5,
         v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (v10[2] & 0x40000000) != 0 )
    {
      v9 = 1;
      if ( !*((_BYTE *)this + 56) )
        SetEvent(*((HANDLE *)this + 9));
    }
    else
    {
      v9 = 0;
    }
    *((_BYTE *)this + 56) = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1E,
      (__int64)"shell\\twinui\\gamecontrollervirtualkeyhook\\lib\\navigationcontroller.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}

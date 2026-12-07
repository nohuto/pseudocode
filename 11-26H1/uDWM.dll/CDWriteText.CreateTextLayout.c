/*
 * XREFs of ?CreateTextLayout@CDWriteText@@AEAAJXZ
 * Callers:
 *     ?UpdateText@CDWriteText@@AEAAJXZ
 * Callees:
 *     ?CreateTextFormat@CDWriteText@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDWriteText::CreateTextLayout(CDWriteText *this)
{
  char *v2; // rbx
  char *v3; // rsi
  int TextFormat; // ebx
  __int64 v5; // rbx
  __int64 v6; // r14
  __int64 (__fastcall *v7)(__int64, char *, __int64, _QWORD, float, float, char *); // rbp
  char *v8; // rdx
  char *v9; // rax
  __int64 v10; // r8
  __int64 *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  int v14; // eax
  __int64 v16; // rdx
  __int64 v17; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+48h] [rbp-40h]
  int v19; // [rsp+50h] [rbp-38h] BYREF
  __int64 v20; // [rsp+54h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (char *)this + 356;
  v3 = (char *)this + 264;
  if ( memcmp_0((char *)this + 264, (char *)this + 356, 0x5CuLL) )
  {
    *(_OWORD *)v2 = *(_OWORD *)v3;
    *((_OWORD *)v2 + 1) = *((_OWORD *)v3 + 1);
    *((_OWORD *)v2 + 2) = *((_OWORD *)v3 + 2);
    *((_OWORD *)v2 + 3) = *((_OWORD *)v3 + 3);
    *((_OWORD *)v2 + 4) = *((_OWORD *)v3 + 4);
    *((_QWORD *)v2 + 10) = *((_QWORD *)v3 + 10);
    *((_DWORD *)v2 + 22) = *((_DWORD *)v3 + 22);
    TextFormat = CDWriteText::CreateTextFormat(this);
    if ( TextFormat < 0 )
    {
      v16 = 356LL;
      goto LABEL_18;
    }
  }
  TextFormat = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 27) + 40LL))(
                 *((_QWORD *)this + 27),
                 1LL);
  if ( TextFormat < 0 )
  {
    v16 = 360LL;
    goto LABEL_18;
  }
  if ( *((_BYTE *)this + 464) )
  {
    TextFormat = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 27) + 48LL))(
                   *((_QWORD *)this + 27),
                   1LL);
    if ( TextFormat < 0 )
    {
      v16 = 365LL;
      goto LABEL_18;
    }
  }
  if ( *((_BYTE *)this + 465) )
  {
    TextFormat = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 27) + 24LL))(
                   *((_QWORD *)this + 27),
                   1LL);
    if ( TextFormat < 0 )
    {
      v16 = 370LL;
      goto LABEL_18;
    }
  }
  v5 = *((_QWORD *)this + 8);
  v18 = v5;
  v6 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 31);
  v7 = *(__int64 (__fastcall **)(__int64, char *, __int64, _QWORD, float, float, char *))(*(_QWORD *)v6 + 144LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 28);
  v8 = (char *)this + 232;
  v9 = (char *)this + 232;
  if ( *((_QWORD *)this + 32) > 7uLL )
  {
    v9 = *(char **)v8;
  }
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( *(_WORD *)&v9[2 * v10] );
  if ( *((_QWORD *)this + 32) > 7uLL )
  {
    v8 = *(char **)v8;
  }
  TextFormat = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD))v7)(
                 v6,
                 v8,
                 v10,
                 *((_QWORD *)this + 27),
                 (float)(int)v5,
                 (float)SHIDWORD(v18),
                 (char *)this + 224);
  if ( TextFormat < 0 )
  {
    v16 = 382LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)TextFormat);
    return (unsigned int)TextFormat;
  }
  v17 = 0LL;
  v11 = (__int64 *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 31);
  v12 = *v11;
  v17 = 0LL;
  v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v12 + 160))(v11, *((_QWORD *)this + 27), &v17);
  TextFormat = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      386LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v13);
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return (unsigned int)TextFormat;
  }
  v19 = 1;
  v20 = 0LL;
  v14 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 28) + 72LL))(
          *((_QWORD *)this + 28),
          &v19,
          v17);
  TextFormat = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      388LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v14);
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return (unsigned int)TextFormat;
  }
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 0LL;
}

/*
 * XREFs of ?_LayoutBackground@CVirtualDesktopBarElement@@IEAAXXZ @ 0x1803989D4
 * Callers:
 *     _lambda_fbb47d741a2e706ae65fb5afe0cb676c_::operator() @ 0x180397ED4 (_lambda_fbb47d741a2e706ae65fb5afe0cb676c_--operator().c)
 *     ?v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ @ 0x180398C00 (-v_LayoutChildren@CVirtualDesktopBarElement@@MEAAXXZ.c)
 * Callees:
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800A91C4 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CVirtualDesktopBarElement::_LayoutBackground(CVirtualDesktopBarElement *this)
{
  int v2; // eax
  int v3; // edx
  __int64 v4; // rax
  _QWORD *v5; // rax
  bool v6; // bl
  _BYTE *v7; // rax
  __int64 *v8; // rdi
  float *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdi
  _BYTE v13[16]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v14; // [rsp+40h] [rbp-40h] BYREF
  __int128 v15; // [rsp+50h] [rbp-30h] BYREF

  LODWORD(v14) = 0;
  v2 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v3 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  *(_QWORD *)&v15 = 0LL;
  HIDWORD(v15) = v2;
  v4 = *(_QWORD *)this;
  DWORD2(v15) = v3;
  v5 = (_QWORD *)(*(__int64 (__fastcall **)(CVirtualDesktopBarElement *, __int128 *))(v4 + 376))(this, &v14);
  v6 = (*(int (__fastcall **)(_QWORD, __int64, CVirtualDesktopBarElement *, __int128 *, _BYTE *))(*(_QWORD *)*v5 + 56LL))(
         *v5,
         7LL,
         this,
         &v15,
         v13) < 0
    || v13[0];
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v14);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD))(**((_QWORD **)this + 94) + 24LL))(
      *((_QWORD *)this + 94),
      &v15,
      0LL,
      0LL);
  v7 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 91) + 40LL))(*((_QWORD *)this + 91));
  v8 = (__int64 *)*((_QWORD *)this + 94);
  v9 = (float *)((char *)this + 224);
  v10 = *v8;
  if ( !*v7 )
    v9 = (float *)((char *)this + 232);
  HighContrastAwareOpacity<float>::operator float(v9);
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(v10 + 32))(v8, v11, 0LL, 0LL);
  v12 = *((_QWORD *)this + 95);
  if ( v12 )
  {
    v14 = v15;
    HIDWORD(v14) = DWORD1(v15);
    DWORD1(v14) = DWORD1(v15) - *((_DWORD *)this + 87);
    (*(void (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, &v14, 0LL, 0LL);
  }
}

/*
 * XREFs of ?v_LayoutChildren@CScrollButtonContainer@@MEAAXXZ @ 0x1803A42F0
 * Callers:
 *     <none>
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CScrollButtonContainer::v_LayoutChildren(CScrollButtonContainer *this)
{
  int v2; // edx
  __int64 v3; // rdi
  int v4; // eax
  int v5; // r15d
  bool v6; // zf
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int128 v10; // xmm6
  int v11; // esi
  LANGID ThreadUILanguage; // ax
  int v13; // r15d
  __int64 v14; // rdi
  int v15; // eax
  __int128 v16; // [rsp+20h] [rbp-30h] BYREF

  v2 = *((_DWORD *)this + 13);
  v3 = *((_QWORD *)this + 10);
  LODWORD(v16) = *((_DWORD *)this + 12);
  DWORD2(v16) = v16 + 1;
  DWORD1(v16) = v2;
  HIDWORD(v16) = v2 + 1;
  (*(void (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, &v16, 0LL, 0LL);
  v4 = *((_DWORD *)this + 15) - *((_DWORD *)this + 13);
  v5 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
  *(_QWORD *)&v16 = 0LL;
  v6 = (*((_BYTE *)this + 224) & 1) == 0;
  *((_QWORD *)&v16 + 1) = __PAIR64__(v4, v5);
  if ( v6 )
  {
    v10 = v16;
    v11 = v5 / 2;
    DWORD2(v16) = v5 / 2 - (*((_DWORD *)this + 67) >> 1);
    ThreadUILanguage = GetThreadUILanguage();
    v13 = IsBiDiLocale(ThreadUILanguage);
    if ( v13 )
      v14 = *((_QWORD *)this + 51);
    else
      v14 = *((_QWORD *)this + 50);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 104LL))(v14, &v16);
    v15 = v11 + (*((_DWORD *)this + 67) >> 1);
    v16 = v10;
    LODWORD(v16) = v15;
    if ( v13 )
    {
      v9 = *((_QWORD *)this + 50);
      goto LABEL_4;
    }
  }
  else
  {
    v7 = *((_QWORD *)this + 34);
    v8 = *((_QWORD *)this + 50);
    LODWORD(v16) = 0;
    DWORD2(v16) = v7;
    DWORD1(v16) = (v4 - HIDWORD(v7)) / 2;
    HIDWORD(v16) = HIDWORD(v7) + DWORD1(v16);
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 104LL))(v8, &v16);
    DWORD2(v16) = v5;
    LODWORD(v16) = v5 - v7;
  }
  v9 = *((_QWORD *)this + 51);
LABEL_4:
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 104LL))(v9, &v16);
}

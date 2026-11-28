/*
 * XREFs of ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x18045FC50
 * Callers:
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x18045F730 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x1804604AC (-_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18001FEA0 (ShellConstructMessageStringW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_AddResultsToPopup@CMultiComplete@@AEAAJXZ @ 0x18045F9F0 (-_AddResultsToPopup@CMultiComplete@@AEAAJXZ.c)
 *     SHExtCoCreateFromRegKey @ 0x1804E8D28 (SHExtCoCreateFromRegKey.c)
 *     ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z @ 0x18050CC38 (-CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z.c)
 */

__int64 __fastcall CMultiComplete::_EnsurePopup(CMultiComplete *this)
{
  __int64 v2; // rdi
  __int64 *v3; // r12
  __int64 v4; // rsi
  void *v5; // r14
  __int64 v6; // rsi
  BOOL v8[2]; // [rsp+40h] [rbp-49h]
  __m128i si128; // [rsp+50h] [rbp-39h]
  tagRECT Rect; // [rsp+60h] [rbp-29h] BYREF
  _DWORD v11[6]; // [rsp+70h] [rbp-19h] BYREF
  void *v12; // [rsp+88h] [rbp-1h]
  int v13; // [rsp+A8h] [rbp+1Fh]

  *((_DWORD *)this + 18) = 0;
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    v3 = (__int64 *)((char *)this + 64);
    if ( *((_QWORD *)this + 8) )
    {
      LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 7));
      if ( !(_DWORD)v4 )
      {
        v4 = (unsigned int)CMultiComplete::_AddResultsToPopup(this);
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7), v4);
      }
    }
    else
    {
      GetWindowRect(*((HWND *)this + 5), &Rect);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      CalcDropDownRect(&Rect);
      LODWORD(v4) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 24LL))(*((_QWORD *)this + 7));
      if ( !(_DWORD)v4 )
      {
        LODWORD(v4) = SHExtCoCreateFromRegKey(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"ListViewPopupControl",
                        &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                        v3);
        if ( (int)v4 >= 0 )
        {
          v8[0] = si128.m128i_i32[2] - si128.m128i_i32[0];
          v8[1] = si128.m128i_i32[3] - si128.m128i_i32[1];
          v5 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 34144LL, *((_QWORD *)this + 10));
          memset_0(v11, 0, 0x40uLL);
          v6 = *v3;
          v11[0] = 0;
          v11[1] = 0;
          v11[2] = 2;
          v12 = v5;
          v13 = 118;
          v4 = (*(unsigned int (__fastcall **)(__int64, _QWORD, _DWORD *, __int64, BOOL *, _QWORD, char *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 *((_QWORD *)this + 5),
                 v11,
                 si128.m128i_i64[0],
                 *(BOOL **)v8,
                 *((_QWORD *)this + 10),
                 (char *)this + 8);
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 32LL))(*((_QWORD *)this + 7), v4);
          LocalFree(v5);
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_MultiComplete_Populate_Stop);
  }
  else
  {
    LODWORD(v4) = -2147467259;
  }
  return (unsigned int)v4;
}

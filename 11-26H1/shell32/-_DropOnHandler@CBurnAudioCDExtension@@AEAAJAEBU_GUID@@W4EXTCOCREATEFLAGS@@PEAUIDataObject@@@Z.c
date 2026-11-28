/*
 * XREFs of ?_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z @ 0x1802C9294
 * Callers:
 *     ?Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C3490 (-Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_GetVerbForCLSID@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@PEAGI@Z @ 0x1802507E4 (-_GetVerbForCLSID@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBurnAudioCDExtension::_DropOnHandler(__int64 a1, const struct _GUID *a2, __int64 a3, __int64 a4)
{
  HRESULT VerbForCLSID; // ebx
  CBurnAudioCDExtension *v7; // rcx
  HMENU PopupMenu; // rdi
  __int64 v9; // rcx
  HRESULT v10; // eax
  CBurnAudioCDExtension *v11; // rcx
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  __int64 v19; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v20[4]; // [rsp+80h] [rbp-80h] BYREF
  CHAR *v21; // [rsp+90h] [rbp-70h]
  int v22; // [rsp+A8h] [rbp-58h]
  WCHAR *v23; // [rsp+C0h] [rbp-40h]
  WCHAR pwszSrc[20]; // [rsp+F0h] [rbp-10h] BYREF
  CHAR pszDst[24]; // [rsp+118h] [rbp+18h] BYREF

  v16 = 0LL;
  VerbForCLSID = SHExtCoCreateInstance(a2, 0LL, 23LL, 2LL, &GUID_00000000_0000_0000_c000_000000000046, &v16);
  if ( VerbForCLSID >= 0 )
  {
    v14 = 0LL;
    v17 = 0LL;
    v15 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v16)(
           v16,
           &GUID_000214e4_0000_0000_c000_000000000046,
           &v14) < 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v16)(
             v16,
             &GUID_00000122_0000_0000_c000_000000000046,
             &v17) >= 0 )
      {
        LODWORD(v13) = 1;
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v17 + 48LL))(
                v17,
                a4,
                0LL,
                0LL,
                &v13);
        v9 = v17;
        VerbForCLSID = v10;
LABEL_26:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        goto LABEL_27;
      }
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v16)(
             v16,
             &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
             &v15) >= 0 )
      {
        v18 = 0LL;
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
               v15,
               &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
               &v18) >= 0 )
        {
          v13 = 0LL;
          VerbForCLSID = STORAGE_SHCreateShellItemArrayFromDataObject(
                           a4,
                           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                           &v13);
          if ( VerbForCLSID >= 0 )
          {
            VerbForCLSID = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, v13);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          if ( VerbForCLSID >= 0 )
          {
            v19 = 0LL;
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
                   v15,
                   &GUID_85075acf_231f_40ea_9610_d26b7b58f638,
                   &v19) >= 0 )
            {
              if ( CBurnAudioCDExtension::_GetVerbForCLSID(v11, a2, pwszSrc) >= 0 )
                (*(void (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v19 + 24LL))(v19, pwszSrc, 0LL);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
            VerbForCLSID = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 72LL))(v15);
          }
        }
        v9 = v15;
        goto LABEL_26;
      }
    }
    else
    {
      VerbForCLSID = CBurnAudioCDExtension::_GetVerbForCLSID(v7, a2, pwszSrc);
      if ( VerbForCLSID >= 0 )
      {
        v13 = 0LL;
        VerbForCLSID = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
                         v14,
                         &GUID_000214e8_0000_0000_c000_000000000046,
                         &v13);
        if ( VerbForCLSID >= 0 )
        {
          VerbForCLSID = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v13 + 24LL))(
                           v13,
                           0LL,
                           a4,
                           0LL);
          if ( VerbForCLSID >= 0 )
          {
            PopupMenu = CreatePopupMenu();
            if ( PopupMenu )
            {
              VerbForCLSID = (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, _DWORD))(*(_QWORD *)v14 + 24LL))(
                               v14,
                               PopupMenu,
                               0LL,
                               1LL,
                               0x7FFF,
                               0);
              if ( VerbForCLSID >= 0 )
              {
                memset_0(v20, 0, 0x68uLL);
                v20[0] = 104;
                v23 = pwszSrc;
                v20[1] = 0x4000;
                SHUnicodeToAnsi(pwszSrc, pszDst, 20);
                v21 = pszDst;
                v22 = 1;
                VerbForCLSID = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 32LL))(v14, v20);
              }
              DestroyMenu(PopupMenu);
            }
            else
            {
              VerbForCLSID = -2147024882;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        v9 = v13;
        goto LABEL_26;
      }
    }
LABEL_27:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)VerbForCLSID;
}

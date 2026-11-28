/*
 * XREFs of ?_DropOnHandler@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIDataObject@@@Z @ 0x1801F780C
 * Callers:
 *     ?Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801F2850 (-Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetVerbForCLSID@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@PEAGI@Z @ 0x1801FAC44 (-_GetVerbForCLSID@CBurnAudioCDExtension@@AEAAJAEBU_GUID@@PEAGI@Z.c)
 */

__int64 __fastcall CBurnAudioCDExtension::_DropOnHandler(__int64 a1, const struct _GUID *a2, __int64 a3, __int64 a4)
{
  int VerbForCLSID; // esi
  CBurnAudioCDExtension *v7; // rcx
  unsigned int v8; // r9d
  HMENU PopupMenu; // rax
  HMENU v10; // r14
  __int64 v11; // rdi
  int v12; // eax
  CBurnAudioCDExtension *v13; // rcx
  unsigned int v14; // r9d
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+70h] [rbp-90h] BYREF
  int v24[3]; // [rsp+74h] [rbp-8Ch] BYREF
  CHAR *v25; // [rsp+80h] [rbp-80h]
  int v26; // [rsp+98h] [rbp-68h]
  WCHAR *v27; // [rsp+B0h] [rbp-50h]
  WCHAR pwszSrc[20]; // [rsp+E0h] [rbp-20h] BYREF
  CHAR pszDst[24]; // [rsp+108h] [rbp+8h] BYREF

  VerbForCLSID = SHExtCoCreateInstance(a2, 0LL, 0x17u, 2u, &GUID_00000000_0000_0000_c000_000000000046, &v19);
  if ( VerbForCLSID >= 0 )
  {
    if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))v19)(v19, &GUID_000214e4_0000_0000_c000_000000000046, &v17) < 0 )
    {
      if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))v19)(
             v19,
             &GUID_00000122_0000_0000_c000_000000000046,
             &v20) >= 0 )
      {
        LODWORD(v16) = 1;
        v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v20 + 48LL))(
                v20,
                a4,
                0LL,
                0LL,
                &v16);
        v11 = v20;
        VerbForCLSID = v12;
LABEL_26:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        goto LABEL_27;
      }
      if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))v19)(
             v19,
             &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
             &v18) >= 0 )
      {
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
               v18,
               &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
               &v22) >= 0 )
        {
          VerbForCLSID = STORAGE_SHCreateShellItemArrayFromDataObject(
                           a4,
                           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                           &v16);
          if ( VerbForCLSID >= 0 )
          {
            VerbForCLSID = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 24LL))(v22, v16);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          if ( VerbForCLSID >= 0 )
          {
            if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
                   v18,
                   &GUID_85075acf_231f_40ea_9610_d26b7b58f638,
                   &v21) >= 0 )
            {
              if ( CBurnAudioCDExtension::_GetVerbForCLSID(v13, a2, pwszSrc, v14) >= 0 )
                (*(void (__fastcall **)(__int64, WCHAR *, _QWORD))(*(_QWORD *)v21 + 24LL))(v21, pwszSrc, 0LL);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
            }
            VerbForCLSID = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 72LL))(v18);
          }
        }
        v11 = v18;
        goto LABEL_26;
      }
    }
    else
    {
      VerbForCLSID = CBurnAudioCDExtension::_GetVerbForCLSID(v7, a2, pwszSrc, v8);
      if ( VerbForCLSID >= 0 )
      {
        VerbForCLSID = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
                         v17,
                         &GUID_000214e8_0000_0000_c000_000000000046,
                         &v16);
        if ( VerbForCLSID >= 0 )
        {
          VerbForCLSID = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v16 + 24LL))(
                           v16,
                           0LL,
                           a4,
                           0LL);
          if ( VerbForCLSID >= 0 )
          {
            PopupMenu = CreatePopupMenu();
            v10 = PopupMenu;
            if ( PopupMenu )
            {
              VerbForCLSID = (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD, __int64, int, _DWORD))(*(_QWORD *)v17 + 24LL))(
                               v17,
                               PopupMenu,
                               0LL,
                               1LL,
                               0x7FFF,
                               0);
              if ( VerbForCLSID >= 0 )
              {
                memset_0(v24, 0, 0x64uLL);
                v23 = 104;
                v27 = pwszSrc;
                v24[0] = 0x4000;
                SHUnicodeToAnsi(pwszSrc, pszDst, 20);
                v25 = pszDst;
                v26 = 1;
                VerbForCLSID = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 32LL))(v17, &v23);
              }
              DestroyMenu(v10);
            }
            else
            {
              VerbForCLSID = -2147024882;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        v11 = v16;
        goto LABEL_26;
      }
    }
LABEL_27:
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)VerbForCLSID;
}

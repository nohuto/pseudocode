/*
 * XREFs of ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x1803F08BC
 * Callers:
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x1803F063C (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z @ 0x1803F07C0 (-_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x1801F1C04 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     PathIsRemovable @ 0x180501DD4 (PathIsRemovable.c)
 */

_BOOL8 __fastcall CInsertDiscDialog::_IsValidMediaPresent(CInsertDiscDialog *this)
{
  BOOL v1; // ebx
  int v3; // eax
  unsigned int v4; // ecx
  int v6; // [rsp+20h] [rbp-2A8h] BYREF
  int v7[2]; // [rsp+28h] [rbp-2A0h] BYREF
  _BYTE v8[624]; // [rsp+30h] [rbp-298h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 6) )
    goto LABEL_13;
  *(_QWORD *)v7 = 0LL;
  if ( (int)STORAGE_CEnumFiles_CreateInstance(0LL, &GUID_4e31e71d_945b_471d_88a9_061b207facaa, v7) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, char *, _BYTE *))(**(_QWORD **)v7 + 32LL))(
           *(_QWORD *)v7,
           (char *)this + 4,
           v8);
    v1 = v3 >= 0 || v3 != -2147024875 && v3 != -2147024809 || !(unsigned int)PathIsRemovable((char *)this + 4);
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xBu,
        (__int64)&WPP_590e79496ed4f1217dbaf76f678b9a89_Traceguids,
        v1);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v7);
  if ( !v1 )
  {
LABEL_13:
    v4 = *(_DWORD *)this;
    v6 = 0;
    v7[0] = 0;
    CDBurn_MediaSupportedForBurn(v4, &v6, v7);
    v1 = v6 || v7[0];
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xCu,
        (__int64)&WPP_590e79496ed4f1217dbaf76f678b9a89_Traceguids,
        v1);
  }
  return v1;
}

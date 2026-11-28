/*
 * XREFs of ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x1804559A4
 * Callers:
 *     ?_DrainWorkQueue@CConflictDialogData@@AEAAXXZ @ 0x18045393C (-_DrainWorkQueue@CConflictDialogData@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     SafeFreeConflictItemMetadata @ 0x1803B60F8 (SafeFreeConflictItemMetadata.c)
 */

void __fastcall CConflictDialogData::_ProcessRequestItem(CConflictDialogData *this, unsigned int a2)
{
  __int64 v2; // r14
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r15
  int v7; // edx
  __int64 v8; // [rsp+40h] [rbp-39h] BYREF
  BOOL v9[2]; // [rsp+48h] [rbp-31h] BYREF
  LPVOID v10[5]; // [rsp+50h] [rbp-29h] BYREF
  LPVOID v11; // [rsp+78h] [rbp-1h] BYREF

  v2 = a2;
  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x56u,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
      a2);
    v4 = WPP_GLOBAL_Control;
  }
  if ( *((_BYTE *)this + 44) )
  {
    if ( *((_QWORD *)this + 10) )
    {
      v8 = 0LL;
      *(_QWORD *)v9 = 0LL;
      memset_0(v10, 0, 0x50uLL);
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *, __int64 *, BOOL *))(**((_QWORD **)this + 9) + 72LL))(
             *((_QWORD *)this + 9),
             (unsigned int)v2,
             v10,
             &v8,
             v9);
      if ( v5 < 0 )
        goto LABEL_10;
      v6 = *((_QWORD *)this + 10);
      if ( v6 )
      {
        v7 = *(_DWORD *)(*((_QWORD *)this + 7) + 4 * v2);
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 24LL))(
               v6,
               (unsigned int)v2,
               2 - (unsigned int)(((v7 - 9) & 0xFFFFFFFD) != 0),
               (unsigned int)((unsigned int)(v7 - 10) <= 1) + 1,
               v8,
               *(_QWORD *)v9,
               v10);
      }
      SafeFreeConflictItemMetadata(v10);
      SafeFreeConflictItemMetadata(&v11);
      if ( v5 < 0 )
      {
LABEL_10:
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
          WPP_SF_dD(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0x57u,
            (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
            v2);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v9);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v8);
    }
    else if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 8) != 0 )
    {
      WPP_SF_d(*(_QWORD *)(v4 + 16), 0x58u, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids, v2);
    }
  }
}

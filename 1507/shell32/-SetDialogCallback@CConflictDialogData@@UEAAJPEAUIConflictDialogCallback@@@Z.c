/*
 * XREFs of ?SetDialogCallback@CConflictDialogData@@UEAAJPEAUIConflictDialogCallback@@@Z @ 0x180451D00
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1803AEEFC (WPP_SF_q.c)
 */

__int64 __fastcall CConflictDialogData::SetDialogCallback(CConflictDialogData *this, struct IUnknown *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  int v6; // eax

  v4 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_q(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x60u,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
      (__int64)a2);
    v4 = WPP_GLOBAL_Control;
  }
  if ( !*((_BYTE *)this + 44) )
  {
    v5 = -2147483634;
LABEL_11:
    if ( (_UNKNOWN *)v4 != &WPP_GLOBAL_Control && (*(_BYTE *)(v4 + 28) & 2) != 0 )
      WPP_SF_d(*(_QWORD *)(v4 + 16), 0x61u, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids, v5);
    return v5;
  }
  ATL::AtlComPtrAssign((struct IUnknown **)this + 10, a2);
  if ( *((_QWORD *)this + 10) )
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 9) + 88LL))(
           *((_QWORD *)this + 9),
           (char *)this + 16);
  else
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 88LL))(*((_QWORD *)this + 9), 0LL);
  v5 = v6;
  if ( v6 < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    goto LABEL_11;
  }
  return v5;
}

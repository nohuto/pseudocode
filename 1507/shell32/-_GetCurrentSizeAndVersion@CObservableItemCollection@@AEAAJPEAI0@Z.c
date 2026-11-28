/*
 * XREFs of ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x1803AC42C
 * Callers:
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803AD014 (-_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803AD4A0 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_qd @ 0x1803AEF54 (WPP_SF_qd.c)
 *     WPP_SF_qdd @ 0x1803AEFC4 (WPP_SF_qdd.c)
 */

__int64 __fastcall CObservableItemCollection::_GetCurrentSizeAndVersion(
        CObservableItemCollection *this,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r15
  __int64 v8; // rcx
  int v10; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0;
  *a3 = 0;
  v3 = 0;
  v4 = *((_QWORD *)this + 19);
  if ( !v4 )
    goto LABEL_9;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)v4 + 32LL))(
         v4,
         0LL,
         0LL,
         a2,
         &v10,
         a3);
  if ( v3 != -2147483638 && (v10 == 1 || *a2 && (*((_BYTE *)this + 288) & 1) == 0) )
    goto LABEL_9;
  *a2 = 0;
  v3 = -2147483638;
  *a3 = 0;
  v8 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v3;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
  {
    WPP_SF_qd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 25LL, a3, this, -2147483638);
LABEL_9:
    v8 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 0x40) != 0 )
    WPP_SF_qdd(*(_QWORD *)(v8 + 16), a2, a3, this, *a2, v3);
  return v3;
}

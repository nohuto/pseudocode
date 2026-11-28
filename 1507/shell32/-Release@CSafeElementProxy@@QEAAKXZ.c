/*
 * XREFs of ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180450D6C
 * Callers:
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x18044E2EC (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 *     ??_E?$InvokeHelper@V_lambda_2643378aadab82f165f295149f8d607b_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x18044E700 (--_E-$InvokeHelper@V_lambda_2643378aadab82f165f295149f8d607b_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 *     ??_E?$InvokeHelper@V_lambda_3169dbeb8d976cd8a511226a00e27a35_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x18044E750 (--_E-$InvokeHelper@V_lambda_3169dbeb8d976cd8a511226a00e27a35_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 *     ??_E?$InvokeHelper@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x18044E7A0 (--_E-$InvokeHelper@V_lambda_8a0e4924eeb726446fc7b1b929002d6d_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FILTER@@AEBU_GUID@@PEAPEAX@Z @ 0x18044F010 (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SAJPEAVCSafeElementProxy@@W4CONFLICT_FI.c)
 *     ?Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ @ 0x180450D00 (-Release@CFreeThreadedConflictDialogProxyWrapper@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSafeElementProxy::Release(CSafeElementProxy *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CSafeElementProxy *, __int64))this)(this, 1LL);
  return v1;
}

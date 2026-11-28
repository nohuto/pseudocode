/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@AEAAXXZ @ 0x1804A51A8
 * Callers:
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@QEAV1@I@Z @ 0x1804A4CF0 (--0Iterator@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA@QEAV1@I@Z.c)
 *     _lambda_6e7684dfc2d64c301a96879ca99866fd_::operator() @ 0x1804A4D4C (_lambda_6e7684dfc2d64c301a96879ca99866fd_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30B0 (-InternalRelease@-$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ObjectArrayAdapter<IApplicationViewChangeListener>::Iterator::GetCurrentObject(
        unsigned int *a1,
        volatile int *a2)
{
  CVirtualDesktopApplicationViewEventListener **v2; // rbp
  __int64 result; // rax
  volatile int *v5; // rdx
  __int64 v6; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CVirtualDesktopApplicationViewEventListener **)(a1 + 2);
  Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(
    (CVirtualDesktopApplicationViewEventListener **)a1 + 1,
    a2);
  result = *((_QWORD *)a1 + 2);
  v5 = (volatile int *)*(unsigned int *)(result + 8);
  if ( *a1 < (unsigned int)v5 )
  {
    do
    {
      v6 = **((_QWORD **)a1 + 2);
      Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(v2, v5);
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, CVirtualDesktopApplicationViewEventListener **))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 *a1,
                 &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                 v2);
      if ( (int)result >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x30,
        (__int64)"Shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)result);
      ++*a1;
      result = *((_QWORD *)a1 + 2);
    }
    while ( *a1 < *(_DWORD *)(result + 8) );
  }
  return result;
}

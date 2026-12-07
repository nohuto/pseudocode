/*
 * XREFs of ?RemoveElement@?$CGenericTableMap@_KUCDesktop@@@@QEAAXPEAUCDesktop@@@Z
 * Callers:
 *     ??1?$CGenericTableMap@_KUCDesktop@@@@QEAA@XZ
 *     ??1CWindowList@@UEAA@XZ
 *     ?DesktopFree@CWindowList@@AEAAXPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPFREE@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CGenericTableMap<unsigned __int64,CDesktop>::RemoveElement(_RTL_GENERIC_TABLE *a1, _QWORD *a2)
{
  _QWORD Buffer[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v3; // [rsp+30h] [rbp-58h]
  __int128 v4; // [rsp+40h] [rbp-48h]
  __int128 v5; // [rsp+50h] [rbp-38h]
  __int64 v6; // [rsp+60h] [rbp-28h]
  char v7; // [rsp+68h] [rbp-20h]
  __int128 v8; // [rsp+70h] [rbp-18h]

  Buffer[1] = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v8 = 0LL;
  v6 = -1LL;
  v7 = 0;
  Buffer[0] = *a2;
  if ( !RtlDeleteElementGenericTable(a1, Buffer) )
  {
    RaiseFailFastException(0LL, 0LL, 1u);
  }
}

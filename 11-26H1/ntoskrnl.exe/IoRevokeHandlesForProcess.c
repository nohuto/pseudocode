/*
 * XREFs of IoRevokeHandlesForProcess
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExEnumHandleTable
 *     IopGetDevicePDO
 *     memset_0
 *     ObDereferenceProcessHandleTable
 *     ObfDereferenceObjectWithTag
 *     ObOpenObjectByNameEx
 *     ObReferenceProcessHandleTable
 *     PnpDisableUserModeNotifications
 *     PsGetCurrentSilo
 *     PsIsProcessAppContainer
 */

__int64 __fastcall IoRevokeHandlesForProcess(__int64 a1, _EX_RUNDOWN_REF *a2)
{
  unsigned int *v5; // rsi
  unsigned int v6; // edi
  _DWORD *DevicePDO; // rax
  void *v8; // rsi
  PVOID Object[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v10[48]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v11[4]; // [rsp+80h] [rbp-80h] BYREF
  int v12; // [rsp+90h] [rbp-70h]
  int v13; // [rsp+A0h] [rbp-60h]
  void *v14; // [rsp+A8h] [rbp-58h]
  __int128 v15; // [rsp+120h] [rbp+20h]
  __int128 v16; // [rsp+130h] [rbp+30h]
  _EJOB *CurrentSilo; // [rsp+140h] [rbp+40h]
  __int64 v18; // [rsp+190h] [rbp+90h] BYREF

  memset(v10, 0, 44);
  memset_0(v11, 0, 0xE0uLL);
  if ( !PsIsProcessAppContainer((__int64)a2) )
  {
    return 0LL;
  }
  v5 = (unsigned int *)ObReferenceProcessHandleTable(a2);
  if ( !v5 )
  {
    return 3221225485LL;
  }
  memset_0(v11, 0, 0xE0uLL);
  *(_DWORD *)v10 = 48;
  *(_QWORD *)&v10[8] = 0LL;
  v15 = 0LL;
  *(_DWORD *)&v10[24] = 576;
  *(_QWORD *)&v10[16] = a1;
  LOWORD(v15) = 40;
  *(_OWORD *)&v10[32] = 0LL;
  v11[0] = 14680072;
  v13 = 1;
  v16 = 0LL;
  CurrentSilo = (_EJOB *)1;
  CurrentSilo = PsGetCurrentSilo();
  v6 = ObOpenObjectByNameEx(v10, (__int64)IoFileObjectType, 0, 0LL, 0, (__int64)v11, CurrentSilo, &v18);
  if ( v13 == -1096154543 )
  {
    v6 = v12;
    if ( v12 >= 0 )
    {
      Object[0] = v14;
      Object[1] = a2;
      ExEnumHandleTable(v5, (__int64)IopCheckHandleForRevocation, (__int64)Object, 0LL);
      DevicePDO = IopGetDevicePDO((__int64)Object[0]);
      v8 = DevicePDO;
      if ( DevicePDO )
      {
        PnpDisableUserModeNotifications((__int64)DevicePDO, (__int64)a2);
        ObfDereferenceObjectWithTag(v8, 'tlfD');
      }
      ObfDereferenceObjectWithTag(Object[0], 'tlfD');
    }
  }
  ObDereferenceProcessHandleTable(a2);
  return v6;
}

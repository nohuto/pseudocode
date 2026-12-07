/*
 * XREFs of ?v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CMVPEditControl::v_GetValue(CMVPEditControl *this, struct _GUID *a2, void **a3)
{
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int CurrentAMV; // eax
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Properties_MVPControl_GetValue_Start, (__int64)a3, 1u, &v14);
  }
  *a3 = 0LL;
  if ( IsEqualGUID(a2, &IID_IPropertyValue)
    || IsEqualGUID(v6, &IID_IMultipleValues)
    || IsEqualGUID(v7, &IID_IAggregateMultipleValues) )
  {
    CurrentAMV = CMVPEditControl::_GetCurrentAMV(this, a2, a3);
  }
  else
  {
    v9 = -2147467262;
    if ( !IsEqualGUID(v8, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) )
    {
      goto LABEL_10;
    }
    CurrentAMV = CMVPEditControl::_GetChangeOperation(this, a2, a3);
  }
  v9 = CurrentAMV;
LABEL_10:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v10, &Properties_MVPControl_GetValue_Stop, v11, 1u, &v14);
  }
  return v9;
}

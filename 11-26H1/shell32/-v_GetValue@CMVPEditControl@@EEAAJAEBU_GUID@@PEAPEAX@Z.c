/*
 * XREFs of ?v_GetValue@CMVPEditControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180440C60
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801EB4B8 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043C8B8 (-_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMVPEditControl::v_GetValue(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int CurrentAMV; // eax
  _BYTE v14[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_MVPControl_GetValue_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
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
      goto LABEL_10;
    CurrentAMV = CMVPEditControl::_GetChangeOperation(this, a2, a3);
  }
  v9 = CurrentAMV;
LABEL_10:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v10,
      &Properties_MVPControl_GetValue_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  return v9;
}

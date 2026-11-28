/*
 * XREFs of ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003AAF8
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180039F6C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@PEAPEAG@Z @ 0x180041D48 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x180041F08 (-MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescription(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rcx
  int v5; // edx
  __int64 v6; // rcx
  __int64 result; // rax
  unsigned __int16 *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  v3 = *((unsigned int *)this + 56);
  if ( (unsigned int)v3 > 0x12 || (v5 = 262340, !_bittest(&v5, v3)) )
  {
    if ( (_DWORD)v3 == 9 )
    {
      v6 = *((unsigned int *)this + 54);
      if ( (_DWORD)v6 )
        goto LABEL_4;
      v3 = 9LL;
    }
    LODWORD(result) = CLicensingMappings::MapNotificationIDToContent(v3, &v8);
    goto LABEL_9;
  }
  v6 = *((unsigned int *)this + 54);
LABEL_4:
  LODWORD(result) = CLicensingMappings::MapActivationErrorTypeToContent(v6, &v8);
LABEL_9:
  *a2 = v8;
  return (unsigned int)result;
}

/*
 * XREFs of VidSchiNotifyHwContextQosChange
 * Callers:
 *     ?VidSchiCreateHwContextInternal@@YAPEAUVIDSCH_HW_CONTEXT@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_CONTEXT_DATA@@PEAVDXGCONTEXT@@@Z
 *     VidSchSetHwContextQosOverride
 *     VidSchSetPriorityHwContext
 * Callees:
 *     ?DdiNotifyContextQosChange@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_NOTIFY_CONTEXT_QOS_CHANGE@@@Z
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VidSchiNotifyHwContextQosChange(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r8
  unsigned int v4; // edx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+28h] [rbp-10h]
  int v7; // [rsp+2Ch] [rbp-Ch]

  result = Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    result = *(_QWORD *)(a1 + 16);
    v3 = *(_QWORD *)(result + 24);
    if ( *(_BYTE *)(v3 + 7076) )
    {
      result = *(_QWORD *)(a1 + 48);
      if ( result )
      {
        v4 = *(_DWORD *)(a1 + 80);
        v7 = 0;
        v5 = result;
        if ( v4 > 2 && v4 - 5 >= 2 )
        {
          v4 = 1;
        }
        v6 = v4;
        return ADAPTER_RENDER::DdiNotifyContextQosChange(
                 *(ADAPTER_RENDER **)(v3 + 8),
                 (const struct _DXGKARG_NOTIFY_CONTEXT_QOS_CHANGE *)&v5);
      }
    }
  }
  return result;
}

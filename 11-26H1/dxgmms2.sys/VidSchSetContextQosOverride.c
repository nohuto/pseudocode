/*
 * XREFs of VidSchSetContextQosOverride
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchiGetProcessDefaultQos@@YA?AW4_KHETERO_CPU_QOS@@PEAU_VIDSCH_PROCESS@@@Z
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqqttttqq_EtwWriteTransfer
 *     VidSchiNotifyContextQosChange
 */

__int64 __fastcall VidSchSetContextQosOverride(__int64 a1, unsigned int ProcessDefaultQos, char a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r8
  int v10; // ecx
  int v11; // ecx
  unsigned __int8 *v12; // rax
  __int64 v13; // r9

  if ( !(unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  v7 = *(_QWORD *)(a1 + 104);
  if ( *(_BYTE *)(v7 + 212) || _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 208), 0, 0) )
  {
    WdLogSingleEntry2(3LL, v7, -1071775232LL);
    result = 3223192064LL;
    WdLogGlobalForLineNumber = 15257;
  }
  else
  {
    v8 = *(unsigned int *)(a1 + 136);
    v9 = 1LL;
    if ( (a3 & 1) != 0 )
    {
      *(_BYTE *)(a1 + 919) = 0;
      ProcessDefaultQos = VidSchiGetProcessDefaultQos(*(_QWORD *)(v7 + 48), v7, 1LL, v8);
    }
    else
    {
      *(_BYTE *)(a1 + 919) = 1;
      if ( ProcessDefaultQos > 2 && ProcessDefaultQos - 5 >= 2 )
      {
        ProcessDefaultQos = 1;
      }
    }
    *(_DWORD *)(a1 + 136) = ProcessDefaultQos;
    if ( ProcessDefaultQos != (_DWORD)v8 )
    {
      if ( ((unsigned __int8)v9 & (unsigned __int8)byte_14008C2C1) != 0 )
      {
        if ( !ProcessDefaultQos
          || ProcessDefaultQos == (_DWORD)v9
          || (v10 = ProcessDefaultQos - v9 - v9) == 0
          || (v11 = v10 - 3) == 0
          || v11 == (_DWORD)v9 )
        {
          v9 = ProcessDefaultQos;
        }
        v13 = *(_QWORD *)(a1 + 56);
        if ( !v13 || (*(_DWORD *)(a1 + 112) & 0x40) != 0 )
        {
          v13 = a1;
        }
        v12 = *(unsigned __int8 **)(v7 + 40);
        McTemplateK0pqqttttqq_EtwWriteTransfer(
          *(unsigned int *)(a1 + 132),
          v12[7078],
          v9,
          v13,
          *(_DWORD *)(a1 + 408),
          *(_DWORD *)(a1 + 412),
          v12[7077],
          v12[7079],
          v12[7080],
          v12[7078],
          *(_DWORD *)(a1 + 132),
          v9);
      }
      VidSchiNotifyContextQosChange(a1);
    }
    return 0LL;
  }
  return result;
}

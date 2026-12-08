/*
 * XREFs of ?EffectivePowerModeChangeCallback@DXGGLOBAL@@SAXW4_PO_EFFECTIVE_POWER_MODE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGGLOBAL::EffectivePowerModeChangeCallback(PO_EFFECTIVE_POWER_MODE Mode, void *Context)
{
  __int32 v3; // ebx
  __int32 v4; // ebx
  __int32 v5; // ebx
  __int32 v6; // ebx
  int v7; // ebx
  struct DXGGLOBAL *Global; // rax
  int v9; // eax
  __int64 v10; // rbx

  if ( (unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( Mode )
    {
      v3 = Mode - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( !v4 )
        {
LABEL_8:
          v7 = 2;
          goto LABEL_13;
        }
        v5 = v4 - 1;
        if ( v5 && (v6 = v5 - 1) != 0 )
        {
          if ( v6 != 1 )
          {
            goto LABEL_8;
          }
          v7 = 4;
        }
        else
        {
          v7 = 3;
        }
      }
      else
      {
        v7 = 1;
      }
    }
    else
    {
      v7 = 0;
    }
LABEL_13:
    *((_DWORD *)DXGGLOBAL::GetGlobal() + 76309) = v7;
    Global = DXGGLOBAL::GetGlobal();
    v9 = DXGGLOBAL::IterateAdaptersWithCallback(
           (__int64)Global,
           (__int64 (__fastcall *)(_QWORD *, __int64))DXGGLOBAL::PowerModeChangeAdapterCallback,
           0LL,
           2);
    if ( v9 < 0 )
    {
      v10 = v9;
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 7848;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to iterate adapters: 0x%I64x",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
}

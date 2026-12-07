/*
 * XREFs of VmProxyClearPath
 * Callers:
 *     PciControl_DeviceControl
 * Callees:
 *     VmProxyGetPrefix
 *     VmProxyValidatePrefix
 *     VmProxyWriteDevicePathsToRegistry
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall VmProxyClearPath(__int64 a1, __int64 a2, char a3)
{
  const wchar_t *v6; // rsi
  unsigned int *v7; // rdx
  __int64 result; // rax
  int v9; // ebx
  _WORD *v10; // rax
  __int64 v11; // rcx
  const wchar_t **Prefix; // rax
  const wchar_t *v13; // rcx
  RECORDER_LOG Default; // rax

  v6 = 0LL;
  if ( !a3 )
  {
    goto LABEL_5;
  }
  v7 = *(unsigned int **)(a2 + 24);
  if ( !v7 || *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x10u )
  {
    return 3221225485LL;
  }
  v6 = (const wchar_t *)(v7 + 1);
  result = VmProxyValidatePrefix((__int64)(v7 + 1), *v7);
  if ( (int)result >= 0 )
  {
LABEL_5:
    v9 = 0;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
    if ( a3 )
    {
      Prefix = VmProxyGetPrefix(a1, v6, 0);
      if ( !Prefix )
      {
        v9 = -1073741811;
        goto LABEL_14;
      }
      v13 = Prefix[2];
      if ( !v13 )
      {
        goto LABEL_14;
      }
      *v13 = 0;
      *((_DWORD *)Prefix + 6) = 2;
    }
    else
    {
      v10 = *(_WORD **)(a1 + 56);
      if ( !v10 )
      {
        goto LABEL_14;
      }
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( v10[v11] );
      if ( !v11 )
      {
        goto LABEL_14;
      }
      *v10 = 0;
      *(_DWORD *)(a1 + 48) = 2;
    }
    v9 = VmProxyWriteDevicePathsToRegistry(a1);
    if ( v9 >= 0 )
    {
      KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
      KeLeaveCriticalRegion();
      return 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_d(Default, 2u, 1u, 0x11u, (LPGUID)&WPP_81407d5652b436d04a71d5180442fb92_Traceguids, v9);
    }
LABEL_14:
    KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v9;
  }
  return result;
}

/*
 * XREFs of DpiKsrGetSavedAdapterState
 * Callers:
 *     ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiKsrIsSoftBoot
 */

__int64 DpiKsrGetSavedAdapterState()
{
  _DWORD *v0; // rdx
  __int64 v1; // rcx
  _QWORD *v2; // r8
  _QWORD *v3; // r10
  _DWORD *v4; // r11
  __int64 v6; // rax
  _QWORD *v7; // r9
  unsigned int v8; // r8d
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // eax

  if ( !DpiKsrIsSoftBoot() )
  {
    return 3221225473LL;
  }
  v6 = qword_14016B450;
  v7 = *(_QWORD **)(v1 + 64);
  *v2 = 0LL;
  v8 = 0;
  *v0 = 0;
  v9 = v6 + 29;
  while ( v8 < *(_DWORD *)(v6 + 4) )
  {
    v10 = *(_QWORD *)v9 - v7[617];
    if ( *(_QWORD *)v9 == v7[617] )
    {
      v10 = *(_QWORD *)(v9 + 8) - v7[618];
    }
    if ( !v10 )
    {
      if ( !*(_BYTE *)(v9 + 24) )
      {
        v7[337] = *(_QWORD *)(v9 + 16);
        v11 = *(_DWORD *)(qword_14016B450 + 8);
        if ( v11 >= *(_DWORD *)(qword_14016B450 + 4) )
        {
          WdLogSingleEntry1(2LL, -1073741823LL);
          WdLogGlobalForLineNumber = 1400;
          return 3221225473LL;
        }
        *(_DWORD *)(qword_14016B450 + 8) = v11 + 1;
        *(_BYTE *)(v9 + 24) = 1;
      }
      *v3 = v9 + 32;
      *v4 = *(_DWORD *)(v9 + 28);
      return 0LL;
    }
    v9 += *(unsigned int *)(v9 + 28) + 32LL;
    ++v8;
  }
  return 0LL;
}

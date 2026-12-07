/*
 * XREFs of NvmeNamespacePoFxSetDeviceIdleTimeout
 * Callers:
 *     NvmeNamespaceRegisterForIdleDetection
 * Callees:
 *     <none>
 */

void __fastcall NvmeNamespacePoFxSetDeviceIdleTimeout(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // r9
  __int64 v4; // r11
  __int64 v5; // r10
  int v6; // ecx
  __int64 v7; // rdx
  ULONGLONG v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx

  v3 = a1 + 128;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
  v5 = *(_QWORD *)(v4 + 160);
  if ( (*(_DWORD *)(v5 + 176) & 0x20) != 0 )
  {
    v6 = *(_DWORD *)(*(_QWORD *)(v5 + 8) + 132LL);
    v7 = *(_QWORD *)(*(_QWORD *)v3 + 8LL);
    if ( v6 != *(_DWORD *)(v7 + 28) || a3 )
    {
      *(_DWORD *)(v7 + 28) = v6;
      v8 = 10000LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v4 + 160) + 8LL) + 132LL);
LABEL_12:
      PoFxSetDeviceIdleTimeout(**(POHANDLE **)(*(_QWORD *)v3 + 8LL), v8);
    }
  }
  else
  {
    if ( a2 == -1 )
    {
      v9 = -1LL;
    }
    else
    {
      if ( a2 < *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 8LL) + 24LL) )
      {
        a2 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 8LL) + 24LL);
      }
      v9 = 10000LL * a2;
    }
    v10 = *(_QWORD *)(*(_QWORD *)v3 + 8LL);
    if ( a2 != *(_DWORD *)(v10 + 28) )
    {
      *(_DWORD *)(v10 + 28) = a2;
      v8 = v9;
      goto LABEL_12;
    }
  }
}

/*
 * XREFs of IopLiveDumpIsUnderMemoryPressure
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 *     IopLiveDumpAllocateDumpBuffers
 *     IopLiveDumpAllocateExtraBuffers
 *     IopLiveDumpAllocateIptBuffers
 * Callees:
 *     __security_check_cookie
 *     ZwQuerySystemInformation
 */

bool __fastcall IopLiveDumpIsUnderMemoryPressure(__int64 a1)
{
  NTSTATUS v2; // r8d
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  bool v6; // dl
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v10; // rax
  _OWORD SystemInformation[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]

  v12 = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  v2 = ZwQuerySystemInformation(SystemMemoryUsageInformation, SystemInformation, 0x38u, 0LL);
  if ( v2 >= 0 && (*(_DWORD *)(a1 + 40) & 0x10) != 0 && (*(_DWORD *)(a1 + 80) & 0x2000) != 0 )
  {
    v10 = *(_QWORD *)(a1 + 1176);
    v8 = *(_QWORD *)&SystemInformation[0];
    if ( !v10 )
    {
      v10 = (((unsigned __int64)(10 * ((unsigned int)(*(_QWORD *)&SystemInformation[0] >> 20) >> 10)) << 20) + 1790967807) & 0xFFFFFFFFC0000000uLL;
      *(_QWORD *)(a1 + 1176) = v10;
    }
    v7 = *((_QWORD *)&SystemInformation[0] + 1);
    v6 = *((_QWORD *)&SystemInformation[0] + 1) < v10;
    goto LABEL_9;
  }
  v3 = *(_QWORD *)(a1 + 928);
  if ( v3 && *(_DWORD *)(v3 + 4) || (v4 = *(_QWORD *)(a1 + 936)) != 0 && *(_DWORD *)(v4 + 4) )
  {
    v6 = 1;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 944);
    v6 = 0;
    if ( v5 )
    {
      v6 = *(_DWORD *)(v5 + 4) != 0;
    }
  }
  if ( v2 >= 0 )
  {
    v7 = *((_QWORD *)&SystemInformation[0] + 1);
    v8 = *(_QWORD *)&SystemInformation[0];
LABEL_9:
    *(_QWORD *)(a1 + 1184) = v7;
    *(_QWORD *)(a1 + 1192) = v8;
  }
  return v6;
}

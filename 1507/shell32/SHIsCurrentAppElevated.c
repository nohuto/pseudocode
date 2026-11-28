/*
 * XREFs of SHIsCurrentAppElevated @ 0x1800ADBE4
 * Callers:
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800AD8C4 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x18021EC98 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 *     SHInitLUAVirtualizationFromActCtx @ 0x1804FC5AC (SHInitLUAVirtualizationFromActCtx.c)
 * Callees:
 *     ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z @ 0x1800ADC70 (-_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z.c)
 */

__int64 __fastcall SHIsCurrentAppElevated(_DWORD *a1)
{
  int v1; // edi
  NTSTATUS v3; // eax
  signed int v4; // eax
  signed int v5; // ebx
  HANDLE v6; // rcx
  NTSTATUS v7; // eax
  signed int v8; // eax
  bool v10; // [rsp+40h] [rbp+8h] BYREF
  bool v11; // [rsp+48h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  *a1 = 0;
  v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v4 = RtlNtStatusToDosError(v3);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    v6 = TokenHandle;
    *a1 = 0;
    v7 = _LUAIsElevatedToken(v6, &v10, &v11);
    v8 = RtlNtStatusToDosError(v7);
    v5 = v8;
    if ( v8 > 0 )
      v5 = (unsigned __int16)v8 | 0x80070000;
    if ( v5 >= 0 )
    {
      LOBYTE(v1) = v10;
      *a1 = v1;
    }
    NtClose(TokenHandle);
  }
  return (unsigned int)v5;
}
